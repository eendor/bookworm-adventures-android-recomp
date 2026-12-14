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
u32 a2_f5f64a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6251680u:goto L5f64a0;
case 6251705u:goto L5f64b9;
case 6251712u:goto L5f64c0;
case 6251753u:goto L5f64e9;
case 6251769u:goto L5f64f9;
case 6251861u:goto L5f6555;
case 6251882u:goto L5f656a;
case 6251920u:goto L5f6590;
case 6252019u:goto L5f65f3;
case 6252049u:goto L5f6611;
case 6252064u:goto L5f6620;
case 6252088u:goto L5f6638;
case 6252169u:goto L5f6689;
case 6252180u:goto L5f6694;
case 6252186u:goto L5f669a;
case 6252197u:goto L5f66a5;
case 6252206u:goto L5f66ae;
case 6252218u:goto L5f66ba;
case 6252248u:goto L5f66d8;
case 6252347u:goto L5f673b;
case 6252373u:goto L5f6755;
case 6252388u:goto L5f6764;
case 6252412u:goto L5f677c;
case 6252497u:goto L5f67d1;
case 6252508u:goto L5f67dc;
case 6252514u:goto L5f67e2;
case 6252530u:goto L5f67f2;
case 6252554u:goto L5f680a;
case 6252669u:goto L5f687d;
default:goto out_flags;}
L5f64a0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6251683u);r4=p;}
r3=LD(u32,4,(20u+r4),6251684u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6251688u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(5784u+r0),6251691u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6251697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6251698u);r4=p;}
if(zf)goto L5f67f2;
L5f64b9:steps+=1;
r4=(0u+r4);
L5f64c0:steps+=9;
r2=LD(u32,4,(5788u+r0),6251712u);
r5=LD(u16,2,(0u+r2+(r1<<1)),6251718u);
r2=LD(u32,4,(5776u+r0),6251722u);
r6=LD(u8,1,(0u+r1+(r2<<0)),6251728u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6251737u);
r1=LD(u32,4,(5812u+r0),6251741u);
if(!zf)goto L5f656a;
L5f64e9:steps+=5;
r7=LD(u16,2,(2u+r3+(r6<<2)),6251753u);
r2=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6555;
L5f64f9:steps+=23;
r6=LD(u16,2,(0u+r3+(r6<<2)),6251769u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6251777u);
ST(u32,4,(16u+r4),r3,6251780u);
{u32 x=LD(u16,2,(5808u+r0),6251784u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6251784u);}
r3=LD(u8,1,(5808u+r0),6251791u);
r2=LD(u32,4,(20u+r0),6251798u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251801u);
{u32 x=LD(u32,4,(20u+r0),6251804u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6251804u);}
r3=LD(u8,1,(5809u+r0),6251808u);
r1=LD(u32,4,(20u+r0),6251815u);
r2=LD(u32,4,(8u+r0),6251818u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251821u);
r2=LD(u32,4,(5812u+r0),6251824u);
{u32 x=LD(u32,4,(20u+r0),6251830u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6251830u);}
r3=LD(u32,4,(16u+r4),6251834u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6251849u);
goto L5f67dc;
L5f6555:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r3+(r6<<2)),6251861u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6251868u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6251868u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5f67dc;
L5f656a:steps+=9;
r2=LD(u8,1,(7261056u+r6),6251882u);
r7=LD(u16,2,(1030u+r3+(r2<<2)),6251889u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6251906u);
r7=LD(u32,4,(32u+r4),6251910u);
ST(u32,4,(20u+r4),r2,6251914u);
if(((sf^of)|zf))goto L5f65f3;
L5f6590:steps+=24;
r7=LD(u16,2,(1028u+r7+(r2<<2)),6251920u);
r2=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6251932u);
{u32 x=LD(u16,2,(5808u+r0),6251935u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6251935u);}
r3=LD(u8,1,(5808u+r0),6251942u);
r2=LD(u32,4,(20u+r0),6251949u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251952u);
{u32 x=LD(u32,4,(20u+r0),6251955u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6251955u);}
r1=LD(u32,4,(20u+r0),6251959u);
r3=LD(u8,1,(5809u+r0),6251962u);
r2=LD(u32,4,(8u+r0),6251969u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251972u);
r2=LD(u32,4,(5812u+r0),6251975u);
{u32 x=LD(u32,4,(20u+r0),6251981u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6251981u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),6251992u);
r2=(4294967280u+r2+(r1<<0));
ST(u32,4,(5812u+r0),r2,6252000u);
r2=LD(u32,4,(20u+r4),6252006u);
ST(u16,2,(5808u+r0),((r7>>0)&65535u),6252010u);
goto L5f6611;
L5f65f3:steps+=6;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(1028u+r7+(r2<<2)),6252019u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6252030u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252030u);}
r7=LD(u32,4,(16u+r4),6252037u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6252043u);
L5f6611:steps+=4;
r7=LD(u32,4,(7258928u+(r2<<2)),6252049u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),6252058u);
if(zf)goto L5f669a;
L5f6620:steps+=6;
{u32 x=r6,y=(LD(u32,4,(7261312u+(r2<<2)),6252064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(5812u+r0),6252071u);
r2=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6689;
L5f6638:steps+=21;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6252092u);
{u32 x=LD(u16,2,(5808u+r0),6252095u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252095u);}
r3=LD(u8,1,(5808u+r0),6252102u);
r2=LD(u32,4,(20u+r0),6252109u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252112u);
{u32 x=LD(u32,4,(20u+r0),6252115u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252115u);}
r3=LD(u8,1,(5809u+r0),6252119u);
r1=LD(u32,4,(20u+r0),6252126u);
r2=LD(u32,4,(8u+r0),6252129u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252132u);
r2=LD(u32,4,(5812u+r0),6252135u);
{u32 x=LD(u32,4,(20u+r0),6252141u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252141u);}
r3=LD(u32,4,(32u+r4),6252145u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6252160u);
goto L5f6694;
L5f6689:steps+=3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6252171u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252171u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f6694:steps+=1;
ST(u32,4,(5812u+r0),r1,6252180u);
L5f669a:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f66ae;
L5f66a5:steps+=2;
r7=LD(u8,1,(7260544u+r5),6252197u);
goto L5f66ba;
L5f66ae:steps+=3;
r2=r5;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=LD(u8,1,(7260800u+r2),6252211u);
L5f66ba:steps+=8;
r1=LD(u32,4,(36u+r4),6252218u);
r2=LD(u16,2,(2u+r1+(r7<<2)),6252222u);
r1=LD(u32,4,(5812u+r0),6252227u);
r6=16u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6252242u);
if(((sf^of)|zf))goto L5f673b;
L5f66d8:steps+=25;
r2=LD(u32,4,(36u+r4),6252248u);
r6=LD(u16,2,(0u+r2+(r7<<2)),6252252u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6252260u);
{u32 x=LD(u16,2,(5808u+r0),6252263u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252263u);}
r3=LD(u8,1,(5808u+r0),6252270u);
r2=LD(u32,4,(20u+r0),6252277u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252280u);
{u32 x=LD(u32,4,(20u+r0),6252283u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252283u);}
r3=LD(u8,1,(5809u+r0),6252287u);
r1=LD(u32,4,(20u+r0),6252294u);
r2=LD(u32,4,(8u+r0),6252297u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252300u);
r2=LD(u32,4,(5812u+r0),6252303u);
{u32 x=LD(u32,4,(20u+r0),6252309u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252309u);}
r3=LD(u32,4,(32u+r4),6252313u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),6252324u);
r2=(4294967280u+r2+(r1<<0));
ST(u32,4,(5812u+r0),r2,6252332u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6252338u);
goto L5f6755;
L5f673b:steps+=6;
r6=LD(u32,4,(36u+r4),6252347u);
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r6+(r7<<2)),6252351u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6252358u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252358u);}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6252367u);
L5f6755:steps+=3;
r6=LD(u32,4,(7259064u+(r7<<2)),6252373u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f67e2;
L5f6764:steps+=6;
r1=LD(u32,4,(5812u+r0),6252388u);
{u32 x=r5,y=(LD(u32,4,(7261448u+(r7<<2)),6252394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=16u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f67d1;
L5f677c:steps+=22;
r2=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6252416u);
ST(u32,4,(20u+r4),r3,6252419u);
{u32 x=LD(u16,2,(5808u+r0),6252423u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252423u);}
r3=LD(u8,1,(5808u+r0),6252430u);
r2=LD(u32,4,(20u+r0),6252437u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252440u);
{u32 x=LD(u32,4,(20u+r0),6252443u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252443u);}
r3=LD(u8,1,(5809u+r0),6252447u);
r1=LD(u32,4,(20u+r0),6252454u);
r2=LD(u32,4,(8u+r0),6252457u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252460u);
r2=LD(u32,4,(5812u+r0),6252463u);
{u32 x=LD(u32,4,(20u+r0),6252469u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252469u);}
r3=LD(u32,4,(20u+r4),6252473u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r5>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r5=(r5&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r6<<0));
ST(u16,2,(5808u+r0),((r5>>0)&65535u),6252488u);
goto L5f67dc;
L5f67d1:steps+=3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=LD(u16,2,(5808u+r0),6252499u),y=(((r5>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252499u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f67dc:steps+=1;
ST(u32,4,(5812u+r0),r1,6252508u);
L5f67e2:steps+=3;
r1=LD(u32,4,(24u+r4),6252514u);
{u32 x=r1,y=(LD(u32,4,(5784u+r0),6252518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6251712u;goto out_flags;}goto L5f64c0;}
L5f67f2:steps+=6;
r7=LD(u16,2,(1026u+r3),6252530u);
r1=LD(u32,4,(5812u+r0),6252537u);
r2=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f687d;
L5f680a:steps+=31;
r6=LD(u16,2,(1024u+r3),6252554u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6252565u);
ST(u32,4,(32u+r4),r3,6252568u);
{u32 x=LD(u16,2,(5808u+r0),6252572u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252572u);}
r2=LD(u32,4,(20u+r0),6252579u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(5808u+r0),6252582u)))<<0)&255u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252588u);
{u32 x=LD(u32,4,(20u+r0),6252591u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252591u);}
r5=LD(u32,4,(20u+r0),6252595u);
r1=LD(u32,4,(8u+r0),6252598u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5809u+r0),6252601u)))<<0)&255u);
r3=LD(u32,4,(32u+r4),6252607u);
ST(u8,1,(0u+r1+(r5<<0)),((r2>>0)&255u),6252611u);
r2=LD(u32,4,(5812u+r0),6252614u);
{u32 x=LD(u32,4,(20u+r0),6252620u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252620u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
{u32 x=LD(u32,4,r4,6252635u);r4+=4;r7=x;}
ST(u32,4,(5812u+r0),r1,6252636u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6252642u);
r2=LD(u16,2,(1026u+r3),6252649u);
{u32 x=LD(u32,4,r4,6252656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6252657u);r4+=4;r5=x;}
ST(u32,4,(5804u+r0),r2,6252658u);
{u32 x=LD(u32,4,r4,6252664u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6252668u);r4+=4;goto out;}
L5f687d:steps+=13;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(1024u+r3),6252669u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6252679u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6252679u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6252688u);r4+=4;r7=x;}
ST(u32,4,(5812u+r0),r1,6252689u);
r1=LD(u16,2,(1026u+r3),6252695u);
{u32 x=LD(u32,4,r4,6252702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6252703u);r4+=4;r5=x;}
ST(u32,4,(5804u+r0),r1,6252704u);
{u32 x=LD(u32,4,r4,6252710u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6252714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f68b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6252720u:goto L5f68b0;
case 6252800u:goto L5f6900;
case 6252813u:goto L5f690d;
case 6252824u:goto L5f6918;
case 6252837u:goto L5f6925;
default:goto out_flags;}
L5f68b0:steps+=20;
r2=LD(u16,2,(160u+r1),6252720u);
r0=LD(u16,2,(164u+r1),6252727u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(156u+r1),6252736u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(152u+r1),6252745u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(148u+r1),6252754u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(144u+r1),6252763u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(140u+r1),6252772u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6252779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6252780u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6252783u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(168u+r1);
r7=121u;
r1=(0u+r1);
L5f6900:steps+=5;
r3=LD(u16,2,(0u+r2),6252800u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6252800u;goto out_flags;}goto L5f6900;}
L5f690d:steps+=2;
r2=(652u+r1);
r7=128u;
L5f6918:steps+=5;
r3=LD(u16,2,(0u+r2),6252824u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6252824u;goto out_flags;}goto L5f6918;}
L5f6925:steps+=8;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6252842u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)((cf|zf)))<<0)&255u);
{u32 x=LD(u32,4,r4,6252846u);r4+=4;r6=x;}
ST(u8,1,(28u+r1),((r0>>0)&255u),6252847u);
{u32 x=LD(u32,4,r4,6252850u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6252851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6252864u:goto L5f6940;
case 6252867u:goto L5f6943;
case 6252885u:goto L5f6955;
default:goto out_flags;}
L5f6940:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6252866u);r4=p;}
L5f6943:steps+=8;
r6=r1;
{u32 x=r6,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6252867u;goto out_flags;}goto L5f6943;}
L5f6955:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6252887u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6252888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6252896u:goto L5f6960;
case 6252909u:goto L5f696d;
case 6252970u:goto L5f69aa;
case 6252976u:goto L5f69b0;
case 6252995u:goto L5f69c3;
default:goto out_flags;}
L5f6960:steps+=5;
r2=LD(u32,4,(5812u+r0),6252896u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6252905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6252906u);r4=p;}
if(((sf^of)|zf))goto L5f69aa;
L5f696d:steps+=17;
r3=LD(u8,1,(5808u+r0),6252909u);
r2=LD(u32,4,(20u+r0),6252916u);
r1=LD(u32,4,(8u+r0),6252919u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252922u);
r3=LD(u8,1,(5809u+r0),6252925u);
r2=LD(u32,4,(8u+r0),6252932u);
r6=1u;
{u32 x=LD(u32,4,(20u+r0),6252940u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252940u);}
r1=LD(u32,4,(20u+r0),6252943u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6252946u);
{u32 x=LD(u32,4,(20u+r0),6252949u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252949u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6252954u);r4+=4;r6=x;}
ST(u16,2,(5808u+r0),((r1>>0)&65535u),6252955u);
ST(u32,4,(5812u+r0),r1,6252962u);
{u32 x=LD(u32,4,r4,6252968u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6252969u);r4+=4;goto out;}
L5f69aa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f69c3;
L5f69b0:steps+=5;
r6=LD(u32,4,(20u+r0),6252976u);
r2=LD(u32,4,(8u+r0),6252979u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(5808u+r0),6252982u)))<<0)&255u);
ST(u8,1,(0u+r2+(r6<<0)),((r3>>0)&255u),6252988u);
{u32 x=LD(u32,4,(20u+r0),6252991u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6252991u);}
L5f69c3:steps+=5;
{u32 x=LD(u32,4,r4,6252995u);r4+=4;r6=x;}
ST(u16,2,(5808u+r0),((r1>>0)&65535u),6252996u);
ST(u32,4,(5812u+r0),r1,6253003u);
{u32 x=LD(u32,4,r4,6253009u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6253010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f69e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6253024u:goto L5f69e0;
case 6253037u:goto L5f69ed;
case 6253115u:goto L5f6a3b;
case 6253120u:goto L5f6a40;
case 6253142u:goto L5f6a56;
default:goto out_flags;}
L5f69e0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6253025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6253026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6253027u);r4=p;}
r3=r1;
r7=r2;
{u32 t=6252896u,p=r4-4;ST(u32,4,p,6253037u,6253032u);r4=p;pc=t;goto out;}
L5f69ed:steps+=25;
r1=LD(u32,4,(20u+r0),6253037u);
r2=LD(u32,4,(8u+r0),6253040u);
ST(u32,4,(5804u+r0),8u,6253043u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6253053u);
r2=LD(u32,4,(8u+r0),6253056u);
r5=1u;
{u32 x=LD(u32,4,(20u+r0),6253064u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6253064u);}
r1=LD(u32,4,(20u+r0),6253067u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>8)&255u),6253070u);
{u32 x=LD(u32,4,(20u+r0),6253073u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6253073u);}
r6=LD(u32,4,(20u+r0),6253076u);
r2=LD(u32,4,(8u+r0),6253079u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(~(((r1>>0)&255u))))<<0)&255u);
ST(u8,1,(0u+r6+(r2<<0)),((r1>>0)&255u),6253086u);
{u32 x=LD(u32,4,(20u+r0),6253089u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6253089u);}
r6=LD(u32,4,(20u+r0),6253092u);
r2=LD(u32,4,(8u+r0),6253095u);
r1=r3;
r1=~(r1);
ST(u8,1,(0u+r6+(r2<<0)),((r1>>8)&255u),6253102u);
{u32 x=LD(u32,4,(20u+r0),6253105u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6253105u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r0),6253110u);
if(zf)goto L5f6a56;
L5f6a3b:steps+=1;
goto L5f6a40;
L5f6a40:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6253120u)))<<0)&255u);
r1=LD(u32,4,(8u+r0),6253122u);
ST(u8,1,(0u+r6+(r1<<0)),((r2>>0)&255u),6253125u);
{u32 x=LD(u32,4,(20u+r0),6253128u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6253128u);}
r6=LD(u32,4,(20u+r0),6253131u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6253120u;goto out_flags;}goto L5f6a40;}
L5f6a56:steps+=5;
{u32 x=LD(u32,4,r4,6253142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6253143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6253144u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6253145u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6253146u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6253152u:goto L5f6a60;
case 6253176u:goto L5f6a78;
case 6253185u:goto L5f6a81;
case 6253194u:goto L5f6a8a;
case 6253203u:goto L5f6a93;
case 6253222u:goto L5f6aa6;
case 6253225u:goto L5f6aa9;
case 6253242u:goto L5f6aba;
case 6253255u:goto L5f6ac7;
case 6253277u:goto L5f6add;
case 6253293u:goto L5f6aed;
case 6253335u:goto L5f6b17;
case 6253344u:goto L5f6b20;
case 6253376u:goto L5f6b40;
case 6253411u:goto L5f6b63;
case 6253426u:goto L5f6b72;
case 6253433u:goto L5f6b79;
case 6253456u:goto L5f6b90;
default:goto out_flags;}
L5f6a60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6253152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6253154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6253155u);r4=p;}
r6=LD(u32,4,(20u+r4),6253156u);
{u32 x=LD(u32,4,(364u+r6),6253160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6253167u);r4=p;}
r7=LD(u32,4,(408u+r6),6253168u);
if(!zf)goto L5f6a93;
L5f6a78:steps+=2;
{u32 x=LD(u32,4,(368u+r6),6253176u),y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6a93;
L5f6a81:steps+=2;
{u32 x=LD(u32,4,(372u+r6),6253185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6a93;
L5f6a8a:steps+=2;
{u32 x=LD(u32,4,(376u+r6),6253194u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6aa9;
L5f6a93:steps+=7;
r0=LD(u32,4,(0u+r6),6253203u);
ST(u32,4,(20u+r0),122u,6253205u);
r1=LD(u32,4,(0u+r6),6253212u);
r2=LD(u32,4,(4u+r1),6253214u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6253217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6253219u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6253222u,6253220u);r4=p;pc=t;goto out;}
L5f6aa6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f6aa9:steps+=3;
{u32 x=LD(u32,4,(292u+r6),6253225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6253232u);
if(((sf^of)|zf))goto L5f6b17;
L5f6aba:steps+=3;
r0=(20u+r7);
ST(u32,4,(16u+r4),r0,6253245u);
r3=(296u+r6);
L5f6ac7:steps+=8;
r0=LD(u32,4,(0u+r3),6253255u);
r1=LD(u32,4,(20u+r0),6253257u);
r5=LD(u32,4,(24u+r0),6253260u);
r2=(40u+r7+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6253267u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6253268u);r4=p;}
r2=r6;
{u32 t=6253488u,p=r4-4;ST(u32,4,p,6253277u,6253272u);r4=p;pc=t;goto out;}
L5f6add:steps+=6;
r0=(56u+r7+(r5<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6253281u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6253282u);r4=p;}
r1=r5;
r2=r6;
{u32 t=6253488u,p=r4-4;ST(u32,4,p,6253293u,6253288u);r4=p;pc=t;goto out;}
L5f6aed:steps+=11;
r1=LD(u32,4,(32u+r4),6253293u);
r0=LD(u32,4,(40u+r4),6253297u);
ST(u32,4,(0u+r1),0u,6253301u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6253319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6253325u);
ST(u32,4,(16u+r4),r1,6253329u);
if((sf^of)){if(steps>=X->end){pc=6253255u;goto out_flags;}goto L5f6ac7;}
L5f6b17:steps+=2;
{u32 x=LD(u32,4,(320u+r6),6253335u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6b90;
L5f6b20:steps+=7;
r0=4294967144u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(152u+r7);
r2=(112u+r7);
r5=(324u+r6);
ST(u32,4,(24u+r4),r0,6253366u);
r3=(0u+r3);
L5f6b40:steps+=10;
r0=LD(u32,4,(0u+r5),6253376u);
r0=LD(u32,4,(296u+r6+(r0<<2)),6253379u);
r3=LD(u32,4,(20u+r0),6253386u);
r3=LD(u32,4,(40u+r7+(r3<<2)),6253389u);
ST(u32,4,(4294967256u+r2),r3,6253393u);
r3=LD(u32,4,(24u+r0),6253396u);
r3=LD(u32,4,(56u+r7+(r3<<2)),6253399u);
ST(u32,4,(0u+r2),r3,6253403u);
{u32 x=LD(u8,1,(48u+r0),6253405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6b72;
L5f6b63:steps+=5;
ST(u8,1,(0u+r1),1u,6253411u);
{u32 x=LD(u32,4,(36u+r0),6253414u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
ST(u8,1,(10u+r1),((r0>>0)&255u),6253421u);
goto L5f6b79;
L5f6b72:steps+=2;
ST(u8,1,(10u+r1),0u,6253426u);
ST(u8,1,(0u+r1),0u,6253430u);
L5f6b79:steps+=7;
r0=LD(u32,4,(24u+r4),6253433u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(320u+r6),6253448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6253376u;goto out_flags;}goto L5f6b40;}
L5f6b90:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r7),r0,6253458u);
ST(u32,4,(12u+r7),r0,6253461u);
ST(u8,1,(8u+r7),((r0>>0)&255u),6253464u);
r1=LD(u32,4,(252u+r6),6253467u);
ST(u32,4,(36u+r7),r1,6253473u);
{u32 x=LD(u32,4,r4,6253476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6253477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6253478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6253479u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6253480u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6253481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6253488u:goto L5f6bb0;
case 6253530u:goto L5f6bda;
case 6253535u:goto L5f6bdf;
case 6253556u:goto L5f6bf4;
case 6253559u:goto L5f6bf7;
case 6253570u:goto L5f6c02;
case 6253583u:goto L5f6c0f;
case 6253596u:goto L5f6c1c;
case 6253600u:goto L5f6c20;
case 6253621u:goto L5f6c35;
case 6253624u:goto L5f6c38;
case 6253629u:goto L5f6c3d;
case 6253644u:goto L5f6c4c;
case 6253649u:goto L5f6c51;
case 6253668u:goto L5f6c64;
case 6253680u:goto L5f6c70;
case 6253691u:goto L5f6c7b;
case 6253707u:goto L5f6c8b;
case 6253714u:goto L5f6c92;
case 6253718u:goto L5f6c96;
case 6253733u:goto L5f6ca5;
case 6253742u:goto L5f6cae;
case 6253750u:goto L5f6cb6;
case 6253780u:goto L5f6cd4;
case 6253792u:goto L5f6ce0;
case 6253799u:goto L5f6ce7;
case 6253808u:goto L5f6cf0;
case 6253830u:goto L5f6d06;
case 6253843u:goto L5f6d13;
case 6253859u:goto L5f6d23;
case 6253866u:goto L5f6d2a;
case 6253883u:goto L5f6d3b;
case 6253890u:goto L5f6d42;
case 6253900u:goto L5f6d4c;
case 6253925u:goto L5f6d65;
case 6253932u:goto L5f6d6c;
case 6253940u:goto L5f6d74;
case 6253966u:goto L5f6d8e;
case 6253984u:goto L5f6da0;
case 6254002u:goto L5f6db2;
case 6254017u:goto L5f6dc1;
case 6254031u:goto L5f6dcf;
case 6254049u:goto L5f6de1;
case 6254069u:goto L5f6df5;
case 6254077u:goto L5f6dfd;
case 6254102u:goto L5f6e16;
case 6254122u:goto L5f6e2a;
case 6254133u:goto L5f6e35;
case 6254143u:goto L5f6e3f;
case 6254144u:goto L5f6e40;
case 6254153u:goto L5f6e49;
case 6254158u:goto L5f6e4e;
case 6254178u:goto L5f6e62;
case 6254181u:goto L5f6e65;
case 6254188u:goto L5f6e6c;
case 6254205u:goto L5f6e7d;
default:goto out_flags;}
L5f6bb0:steps+=13;
{u32 x=r4,y=(1320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6253494u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1316u+r4),r0,6253501u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6253509u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6253516u);r4=p;}
r7=LD(u32,4,(1340u+r4),6253517u);
ST(u32,4,(32u+r4),r3,6253524u);
if((sf^of))goto L5f6bdf;
L5f6bda:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f6bf7;
L5f6bdf:steps+=8;
r0=LD(u32,4,(0u+r3),6253535u);
ST(u32,4,(20u+r0),50u,6253537u);
r1=LD(u32,4,(0u+r3),6253544u);
ST(u32,4,(24u+r1),r6,6253546u);
r2=LD(u32,4,(0u+r3),6253549u);
r0=LD(u32,4,(0u+r2),6253551u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253553u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6253556u,6253554u);r4=p;pc=t;goto out;}
L5f6bf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f6bf7:steps+=3;
{u32 x=LD(u8,1,(1336u+r4),6253559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6253567u);r4=p;}
if(zf)goto L5f6c0f;
L5f6c02:steps+=3;
r5=LD(u32,4,(160u+r3+(r6<<2)),6253570u);
ST(u32,4,(16u+r4),r5,6253577u);
goto L5f6c1c;
L5f6c0f:steps+=3;
r1=LD(u32,4,(176u+r3+(r6<<2)),6253583u);
ST(u32,4,(16u+r4),r1,6253590u);
r5=r1;
L5f6c1c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6c38;
L5f6c20:steps+=8;
r2=LD(u32,4,(0u+r3),6253600u);
ST(u32,4,(20u+r2),50u,6253602u);
r0=LD(u32,4,(0u+r3),6253609u);
ST(u32,4,(24u+r0),r6,6253611u);
r1=LD(u32,4,(0u+r3),6253614u);
r2=LD(u32,4,(0u+r1),6253616u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253618u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6253621u,6253619u);r4=p;pc=t;goto out;}
L5f6c35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f6c38:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6253624u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6c51;
L5f6c3d:steps+=6;
r0=LD(u32,4,(4u+r3),6253629u);
r1=LD(u32,4,(0u+r0),6253632u);
{u32 x=1424u,p=r4-4;ST(u32,4,p,x,6253634u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6253639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253641u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6253644u,6253642u);r4=p;pc=t;goto out;}
L5f6c4c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r0,6253647u);
L5f6c51:steps+=5;
r2=LD(u32,4,(0u+r7),6253649u);
ST(u32,4,(140u+r2),r5,6253651u);
ST(u32,4,(20u+r4),r2,6253657u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=1u;
L5f6c64:steps+=4;
r0=LD(u32,4,(16u+r4),6253668u);
r6=LD(u8,1,(0u+r0+(r5<<0)),6253672u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f6c7b;
L5f6c70:steps+=3;
r1=(0u+r6+(r7<<0));
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6c92;
L5f6c7b:steps+=6;
r2=LD(u32,4,(0u+r3),6253691u);
ST(u32,4,(20u+r2),8u,6253693u);
r0=LD(u32,4,(0u+r3),6253700u);
r1=LD(u32,4,(0u+r0),6253702u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253704u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6253707u,6253705u);r4=p;pc=t;goto out;}
L5f6c8b:steps+=2;
r2=LD(u32,4,(24u+r4),6253707u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f6c92:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6cae;
L5f6c96:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6253718u);r4=p;}
r0=(1076u+r4+(r7<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6253726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6253727u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6253733u,6253728u);r4=p;pc=t;goto out;}
L5f6ca5:steps+=3;
r2=LD(u32,4,(32u+r4),6253733u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f6cae:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6253668u;goto out_flags;}goto L5f6c64;}
L5f6cb6:steps+=8;
ST(u8,1,(1072u+r4+(r7<<0)),0u,6253750u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1072u+r4),6253758u)))<<0)&255u);
ST(u32,4,(40u+r4),r7,6253765u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=(u32)(i32)(i8)(((r0>>0)&255u));
if(zf)goto L5f6d3b;
L5f6cd4:steps+=2;
r0=(1072u+r4);
goto L5f6ce0;
L5f6ce0:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6253792u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6d06;
L5f6ce7:steps+=1;
goto L5f6cf0;
L5f6cf0:steps+=6;
r1=(u32)(i32)(i8)(LD(u8,1,(1073u+r4+(r6<<0)),6253808u));
ST(u32,4,(44u+r4+(r6<<2)),r7,6253816u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6253808u;goto out_flags;}goto L5f6cf0;}
L5f6d06:steps+=5;
r0=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f6d2a;
L5f6d13:steps+=6;
r1=LD(u32,4,(0u+r3),6253843u);
ST(u32,4,(20u+r1),8u,6253845u);
r2=LD(u32,4,(0u+r3),6253852u);
r0=LD(u32,4,(0u+r2),6253854u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6253856u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6253859u,6253857u);r4=p;pc=t;goto out;}
L5f6d23:steps+=2;
r2=LD(u32,4,(24u+r4),6253859u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f6d2a:steps+=5;
r0=(1072u+r4+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r0),6253878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6253792u;goto out_flags;}goto L5f6ce0;}
L5f6d3b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
L5f6d42:steps+=3;
r6=LD(u32,4,(16u+r4),6253890u);
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6253894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6d65;
L5f6d4c:steps+=8;
r7=r1;
{u32 x=r7,y=(LD(u32,4,(44u+r4+(r1<<2)),6253902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r2+(r0<<2)),r7,6253906u);
r6=LD(u8,1,(0u+r0+(r6<<0)),6253910u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(40u+r4+(r1<<2)),6253916u);
ST(u32,4,(0u+r2+(r0<<2)),r6,6253920u);
goto L5f6d6c;
L5f6d65:steps+=1;
ST(u32,4,(0u+r2+(r0<<2)),4294967295u,6253925u);
L5f6d6c:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6253890u;goto out_flags;}goto L5f6d42;}
L5f6d74:steps+=6;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6253940u);r4=p;}
ST(u32,4,(68u+r2),1048575u,6253945u);
{u32 x=r2,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6253958u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6253960u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6253966u,6253961u);r4=p;pc=t;goto out;}
L5f6d8e:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=7u;
r7=(1u+r3);
ST(u32,4,(24u+r4),r1,6253979u);

L5f6da0:steps+=4;
r6=LD(u32,4,(16u+r4),6253984u);
{u32 x=LD(u8,1,(0u+r7+(r6<<0)),6253988u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,6253992u);
if(cf)goto L5f6e16;
L5f6db2:steps+=4;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(17u+r3+(r6<<0));
ST(u32,4,(32u+r4),r0,6254013u);
L5f6dc1:steps+=5;
r2=LD(u32,4,(44u+r4+(r3<<2)),6254017u);
r1=LD(u32,4,(24u+r4),6254021u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6dfd;
L5f6dcf:steps+=3;
r1=LD(u32,4,(20u+r4),6254031u);
r6=(1168u+r2+(r1<<0));
r2=(144u+r1+(r2<<2));
L5f6de1:steps+=8;
ST(u32,4,(0u+r2),r7,6254049u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6254051u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6254054u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6254049u;goto out_flags;}goto L5f6de1;}
L5f6df5:steps+=2;
r6=LD(u32,4,(16u+r4),6254069u);
r0=LD(u32,4,(32u+r4),6254073u);
L5f6dfd:steps+=8;
r2=LD(u32,4,(28u+r4),6254077u);
r1=LD(u8,1,(0u+r7+(r6<<0)),6254081u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6254096u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6254017u;goto out_flags;}goto L5f6dc1;}
L5f6e16:steps+=5;
r1=LD(u32,4,(24u+r4),6254102u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6254112u);
if(!sf){if(steps>=X->end){pc=6253984u;goto out_flags;}goto L5f6da0;}
L5f6e2a:steps+=3;
{u32 x=LD(u8,1,(1340u+r4),6254122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6254130u);r4+=4;r5=x;}
if(zf)goto L5f6e6c;
L5f6e35:steps+=4;
r3=LD(u32,4,(36u+r4),6254133u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6e6c;
L5f6e3f:steps+=1;

L5f6e40:steps+=3;
r0=LD(u8,1,(17u+r6+(r7<<0)),6254144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f6e4e;
L5f6e49:steps+=2;
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6e65;
L5f6e4e:steps+=7;
r0=LD(u32,4,(32u+r4),6254158u);
r2=LD(u32,4,(0u+r0),6254162u);
ST(u32,4,(20u+r2),8u,6254164u);
r1=LD(u32,4,(0u+r0),6254171u);
r2=LD(u32,4,(0u+r1),6254173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6254175u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6254178u,6254176u);r4=p;pc=t;goto out;}
L5f6e62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f6e65:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6254144u;goto out_flags;}goto L5f6e40;}
L5f6e6c:steps+=6;
r1=LD(u32,4,(1328u+r4),6254188u);
{u32 x=LD(u32,4,r4,6254195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6254196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6254197u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6254205u,6254200u);r4=p;pc=t;goto out;}
L5f6e7d:steps+=2;
{u32 x=r4,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6254211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6254224u:goto L5f6e90;
case 6254254u:goto L5f6eae;
case 6254265u:goto L5f6eb9;
case 6254272u:goto L5f6ec0;
case 6254276u:goto L5f6ec4;
case 6254285u:goto L5f6ecd;
case 6254292u:goto L5f6ed4;
case 6254300u:goto L5f6edc;
case 6254316u:goto L5f6eec;
case 6254320u:goto L5f6ef0;
case 6254324u:goto L5f6ef4;
case 6254333u:goto L5f6efd;
case 6254340u:goto L5f6f04;
case 6254348u:goto L5f6f0c;
case 6254364u:goto L5f6f1c;
case 6254368u:goto L5f6f20;
case 6254373u:goto L5f6f25;
case 6254406u:goto L5f6f46;
case 6254408u:goto L5f6f48;
case 6254415u:goto L5f6f4f;
case 6254421u:goto L5f6f55;
case 6254431u:goto L5f6f5f;
case 6254443u:goto L5f6f6b;
case 6254462u:goto L5f6f7e;
case 6254475u:goto L5f6f8b;
case 6254496u:goto L5f6fa0;
default:goto out_flags;}
L5f6e90:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6254225u);r4=p;}
r5=LD(u32,4,(12u+r4),6254226u);
r3=LD(u32,4,(16u+r5),6254230u);
{u32 x=LD(u32,4,(380u+r3),6254233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6254240u);r4=p;}
r6=LD(u32,4,(0u+r5),6254241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6254244u);r4=p;}
r7=LD(u32,4,(4u+r5),6254245u);
if(!zf)goto L5f6f55;
L5f6eae:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6254254u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f6fa0;
L5f6eb9:steps+=1;
r4=(0u+r4);
L5f6ec0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6edc;
L5f6ec4:steps+=4;
r0=LD(u32,4,(24u+r3),6254276u);
r1=LD(u32,4,(12u+r0),6254279u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254282u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6254285u,6254283u);r4=p;pc=t;goto out;}
L5f6ecd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6f48;
L5f6ed4:steps+=3;
r0=LD(u32,4,(24u+r3),6254292u);
r6=LD(u32,4,(0u+r0),6254295u);
r7=LD(u32,4,(4u+r0),6254297u);
L5f6edc:steps+=5;
r0=LD(u8,1,(0u+r6),6254300u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6f25;
L5f6eec:steps+=1;
r4=(0u+r4);
L5f6ef0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6f0c;
L5f6ef4:steps+=4;
r2=LD(u32,4,(24u+r3),6254324u);
r0=LD(u32,4,(12u+r2),6254327u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254330u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6254333u,6254331u);r4=p;pc=t;goto out;}
L5f6efd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6f48;
L5f6f04:steps+=3;
r0=LD(u32,4,(24u+r3),6254340u);
r6=LD(u32,4,(0u+r0),6254343u);
r7=LD(u32,4,(4u+r0),6254345u);
L5f6f0c:steps+=5;
r0=LD(u8,1,(0u+r6),6254348u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254320u;goto out_flags;}goto L5f6ef0;}
L5f6f1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6f4f;
L5f6f20:steps+=1;
r0=255u;
L5f6f25:steps+=9;
r1=LD(u32,4,(24u+r4),6254373u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6254382u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6254392u);
ST(u32,4,(28u+r4),r0,6254396u);
if((sf^of)){if(steps>=X->end){pc=6254272u;goto out_flags;}goto L5f6ec0;}
L5f6f46:steps+=1;
goto L5f6fa0;
L5f6f48:steps+=6;
{u32 x=LD(u32,4,r4,6254408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6254409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6254410u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6254413u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6254414u);r4+=4;goto out;}
L5f6f4f:steps+=1;
ST(u32,4,(380u+r3),r0,6254415u);
L5f6f55:steps+=3;
r2=LD(u32,4,(28u+r4),6254421u);
{u32 x=LD(u32,4,(32u+r4),6254425u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f6fa0;
L5f6f5f:steps+=3;
r0=LD(u32,4,(408u+r3),6254431u);
{u32 x=LD(u8,1,(8u+r0),6254437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6f8b;
L5f6f6b:steps+=7;
r1=LD(u32,4,(0u+r3),6254443u);
ST(u32,4,(20u+r1),117u,6254445u);
r2=LD(u32,4,(0u+r3),6254452u);
r0=LD(u32,4,(4u+r2),6254454u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6254457u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254459u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6254462u,6254460u);r4=p;pc=t;goto out;}
L5f6f7e:steps+=3;
r1=LD(u32,4,(408u+r3),6254462u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8u+r1),1u,6254471u);
L5f6f8b:steps+=4;
r1=25u;
{u32 x=r1,y=(LD(u32,4,(28u+r4),6254480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),25u,6254484u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(24u+r4),6254492u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6254492u);}}
L5f6fa0:steps+=12;
r0=LD(u32,4,(28u+r4),6254496u);
r2=LD(u32,4,(24u+r4),6254500u);
ST(u32,4,(4u+r5),r7,6254504u);
{u32 x=LD(u32,4,r4,6254507u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6254508u);
{u32 x=LD(u32,4,r4,6254511u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r0,6254512u);
ST(u32,4,(8u+r5),r2,6254515u);
{u32 x=LD(u32,4,r4,6254518u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6254521u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6254522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6254528u:goto L5f6fc0;
case 6254541u:goto L5f6fcd;
case 6254550u:goto L5f6fd6;
case 6254557u:goto L5f6fdd;
case 6254564u:goto L5f6fe4;
case 6254570u:goto L5f6fea;
case 6254603u:goto L5f700b;
case 6254608u:goto L5f7010;
case 6254615u:goto L5f7017;
case 6254625u:goto L5f7021;
case 6254632u:goto L5f7028;
case 6254638u:goto L5f702e;
case 6254664u:goto L5f7048;
case 6254675u:goto L5f7053;
case 6254697u:goto L5f7069;
case 6254707u:goto L5f7073;
case 6254708u:goto L5f7074;
case 6254717u:goto L5f707d;
default:goto out_flags;}
L5f6fc0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6254528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254529u);r4=p;}
r3=LD(u32,4,(12u+r4),6254530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6254534u);r4=p;}
r7=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f6fea;
L5f6fcd:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6254541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6254542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6254543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254544u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6254550u,6254545u);r4=p;pc=t;goto out;}
L5f6fd6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f6fe4;
L5f6fdd:steps+=5;
{u32 x=LD(u32,4,r4,6254557u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6254561u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6254562u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6254563u);r4+=4;goto out;}
L5f6fe4:steps+=2;
r2=LD(u32,4,(8u+r3),6254564u);
r0=LD(u32,4,(12u+r3),6254567u);
L5f6fea:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6254570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6254571u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r6=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r7;
r5=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(28u+r4),6254589u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r1+(r7<<2)),6254598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f7048;
L5f700b:steps+=1;
goto L5f7010;
L5f7010:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f702e;
L5f7017:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6254615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6254617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6254618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254619u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6254625u,6254620u);r4=p;pc=t;goto out;}
L5f7021:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7074;
L5f7028:steps+=2;
r2=LD(u32,4,(8u+r3),6254632u);
r0=LD(u32,4,(12u+r3),6254635u);
L5f702e:steps+=10;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r5=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(28u+r4),6254647u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r1+(r7<<2)),6254659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6254608u;goto out_flags;}goto L5f7010;}
L5f7048:steps+=4;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r2,6254667u);
ST(u32,4,(12u+r3),r0,6254670u);
if(((sf^of)|zf))goto L5f707d;
L5f7053:steps+=8;
r3=LD(u32,4,(16u+r3),6254675u);
r0=LD(u32,4,(0u+r3),6254678u);
ST(u32,4,(20u+r0),118u,6254680u);
r1=LD(u32,4,(0u+r3),6254687u);
r2=LD(u32,4,(4u+r1),6254689u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6254692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254694u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6254697u,6254695u);r4=p;pc=t;goto out;}
L5f7069:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6254700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6254701u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6254702u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6254705u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6254706u);r4+=4;r1=x;}
L5f7073:steps+=1;
{pc=LD(u32,4,r4,6254707u);r4+=4;goto out;}
L5f7074:steps+=7;
{u32 x=LD(u32,4,r4,6254708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6254709u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6254710u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6254714u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6254715u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6254716u);r4+=4;goto out;}
L5f707d:steps+=9;
r0=LD(u32,4,(72u+r1+(r7<<2)),6254717u);
{u32 x=r0,y=(LD(u32,4,(140u+r1),6254721u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(17u+r0+(r6<<0)),6254727u);
{u32 x=LD(u32,4,r4,6254732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6254733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6254734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6254735u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6254736u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6254737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f70a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6254752u:goto L5f70a0;
case 6254799u:goto L5f70cf;
case 6254806u:goto L5f70d6;
case 6254808u:goto L5f70d8;
case 6254818u:goto L5f70e2;
case 6254832u:goto L5f70f0;
case 6254852u:goto L5f7104;
case 6254870u:goto L5f7116;
case 6254874u:goto L5f711a;
default:goto out_flags;}
L5f70a0:steps+=14;
r1=LD(u32,4,(404u+r6),6254752u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6254758u);r4=p;}
r7=LD(u32,4,(408u+r6),6254759u);
r0=LD(u32,4,(16u+r7),6254765u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r1),6254777u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6254777u);}
ST(u32,4,(16u+r7),0u,6254780u);
r0=LD(u32,4,(404u+r6),6254787u);
r1=LD(u32,4,(8u+r0),6254793u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6254796u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6254799u,6254797u);r4=p;pc=t;goto out;}
L5f70cf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f70d8;
L5f70d6:steps+=2;
{u32 x=LD(u32,4,r4,6254806u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6254807u);r4+=4;goto out;}
L5f70d8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(292u+r6),6254810u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f7104;
L5f70e2:steps+=2;
r1=(20u+r7);
goto L5f70f0;
L5f70f0:steps+=5;
ST(u32,4,(0u+r1),0u,6254832u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6254844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6254832u;goto out_flags;}goto L5f70f0;}
L5f7104:steps+=4;
r2=LD(u32,4,(252u+r6),6254852u);
ST(u32,4,(36u+r7),r2,6254858u);
{u32 x=LD(u32,4,(380u+r6),6254861u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f711a;
L5f7116:steps+=1;
ST(u8,1,(8u+r7),0u,6254870u);
L5f711a:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6254876u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6254877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6254880u:goto L5f7120;
case 6254914u:goto L5f7142;
case 6254920u:goto L5f7148;
case 6254925u:goto L5f714d;
case 6254929u:goto L5f7151;
case 6254938u:goto L5f715a;
case 6254948u:goto L5f7164;
case 6255023u:goto L5f71af;
case 6255042u:goto L5f71c2;
case 6255046u:goto L5f71c6;
case 6255074u:goto L5f71e2;
case 6255088u:goto L5f71f0;
case 6255099u:goto L5f71fb;
case 6255112u:goto L5f7208;
case 6255119u:goto L5f720f;
case 6255143u:goto L5f7227;
case 6255155u:goto L5f7233;
case 6255160u:goto L5f7238;
case 6255171u:goto L5f7243;
case 6255184u:goto L5f7250;
case 6255192u:goto L5f7258;
case 6255196u:goto L5f725c;
case 6255200u:goto L5f7260;
case 6255213u:goto L5f726d;
case 6255224u:goto L5f7278;
case 6255232u:goto L5f7280;
case 6255267u:goto L5f72a3;
case 6255278u:goto L5f72ae;
case 6255280u:goto L5f72b0;
case 6255298u:goto L5f72c2;
case 6255321u:goto L5f72d9;
case 6255344u:goto L5f72f0;
case 6255349u:goto L5f72f5;
case 6255363u:goto L5f7303;
case 6255374u:goto L5f730e;
case 6255387u:goto L5f731b;
case 6255394u:goto L5f7322;
case 6255418u:goto L5f733a;
case 6255430u:goto L5f7346;
case 6255435u:goto L5f734b;
case 6255446u:goto L5f7356;
case 6255459u:goto L5f7363;
case 6255467u:goto L5f736b;
case 6255477u:goto L5f7375;
case 6255487u:goto L5f737f;
case 6255500u:goto L5f738c;
case 6255511u:goto L5f7397;
case 6255519u:goto L5f739f;
case 6255550u:goto L5f73be;
case 6255561u:goto L5f73c9;
case 6255563u:goto L5f73cb;
case 6255588u:goto L5f73e4;
case 6255597u:goto L5f73ed;
case 6255599u:goto L5f73ef;
case 6255611u:goto L5f73fb;
case 6255616u:goto L5f7400;
case 6255621u:goto L5f7405;
case 6255635u:goto L5f7413;
case 6255646u:goto L5f741e;
case 6255659u:goto L5f742b;
case 6255666u:goto L5f7432;
case 6255690u:goto L5f744a;
case 6255702u:goto L5f7456;
case 6255707u:goto L5f745b;
case 6255718u:goto L5f7466;
case 6255731u:goto L5f7473;
case 6255739u:goto L5f747b;
case 6255749u:goto L5f7485;
case 6255755u:goto L5f748b;
case 6255768u:goto L5f7498;
case 6255779u:goto L5f74a3;
case 6255787u:goto L5f74ab;
case 6255791u:goto L5f74af;
case 6255796u:goto L5f74b4;
case 6255798u:goto L5f74b6;
case 6255810u:goto L5f74c2;
case 6255849u:goto L5f74e9;
case 6255853u:goto L5f74ed;
case 6255906u:goto L5f7522;
default:goto out_flags;}
L5f7120:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6254880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6254889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6254890u);r4=p;}
r6=LD(u32,4,(8u+r5),6254891u);
{u32 x=LD(u32,4,(252u+r6),6254894u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6254901u);r4=p;}
r7=LD(u32,4,(408u+r6),6254902u);
ST(u32,4,(36u+r4),r7,6254908u);
if(zf)goto L5f715a;
L5f7142:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6254914u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f715a;
L5f7148:steps+=1;
{u32 t=6254752u,p=r4-4;ST(u32,4,p,6254925u,6254920u);r4=p;pc=t;goto out;}
L5f714d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f715a;
L5f7151:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6254931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6254932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6254933u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6254936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6254937u);r4+=4;goto out;}
L5f715a:steps+=2;
{u32 x=LD(u8,1,(8u+r7),6254938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f7522;
L5f7164:steps+=19;
{u32 x=LD(u32,4,(320u+r6),6254948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r6),6254955u);
r1=LD(u32,4,(0u+r0),6254958u);
r2=LD(u32,4,(4u+r0),6254960u);
r0=LD(u32,4,(16u+r7),6254963u);
ST(u32,4,(60u+r4),r1,6254966u);
r1=LD(u32,4,(20u+r7),6254970u);
ST(u32,4,(44u+r4),r1,6254973u);
r1=LD(u32,4,(24u+r7),6254977u);
ST(u32,4,(48u+r4),r1,6254980u);
r1=LD(u32,4,(28u+r7),6254984u);
ST(u32,4,(52u+r4),r1,6254987u);
r1=LD(u32,4,(32u+r7),6254991u);
ST(u32,4,(64u+r4),r2,6254994u);
r2=LD(u32,4,(12u+r7),6254998u);
ST(u32,4,(76u+r4),r6,6255001u);
ST(u32,4,(56u+r4),r1,6255005u);
ST(u32,4,(16u+r4),0u,6255009u);
if(((sf^of)|zf))goto L5f74ed;
L5f71af:steps+=5;
{u32 x=r6,y=(324u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(112u+r7);
ST(u32,4,(28u+r4),r6,6255032u);
ST(u32,4,(24u+r4),r1,6255036u);
goto L5f71c6;
L5f71c2:steps+=1;
r1=LD(u32,4,(24u+r4),6255042u);
L5f71c6:steps+=9;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r5),6255049u);
r7=LD(u32,4,(16u+r4),6255052u);
r6=LD(u32,4,(0u+r6+(r7<<2)),6255056u);
r3=LD(u32,4,(0u+r1),6255059u);
ST(u32,4,(32u+r4),r6,6255061u);
r6=LD(u32,4,(4294967256u+r1),6255065u);
ST(u32,4,(20u+r4),r3,6255068u);
if(!(sf^of))goto L5f720f;
L5f71e2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6255074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255077u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255082u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6255088u,6255083u);r4=p;pc=t;goto out;}
L5f71f0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f71fb:steps+=4;
r0=LD(u32,4,(72u+r4),6255099u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r4),6255106u);
if(!(sf^of))goto L5f720f;
L5f7208:steps+=2;
r1=1u;
goto L5f7238;
L5f720f:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r6+(r7<<2)),6255132u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7233;
L5f7227:steps+=3;
r7=LD(u8,1,(1168u+r7+(r6<<0)),6255143u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f7258;
L5f7233:steps+=1;
r1=9u;
L5f7238:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6255160u);r4=p;}
r6=(64u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6255165u);r4=p;}
{u32 t=6254528u,p=r4-4;ST(u32,4,p,6255171u,6255166u);r4=p;pc=t;goto out;}
L5f7243:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f7250:steps+=2;
r2=LD(u32,4,(68u+r4),6255184u);
r0=LD(u32,4,(72u+r4),6255188u);
L5f7258:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f72b0;
L5f725c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f7280;
L5f7260:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6255200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255201u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255202u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255207u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6255213u,6255208u);r4=p;pc=t;goto out;}
L5f726d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f7278:steps+=2;
r2=LD(u32,4,(68u+r4),6255224u);
r0=LD(u32,4,(72u+r4),6255228u);
L5f7280:steps+=12;
r1=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(7258800u+(r7<<2)),6255254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),6255261u);
if(!(sf^of))goto L5f72ae;
L5f72a3:steps+=3;
r7=LD(u32,4,(7258864u+(r7<<2)),6255267u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5f72b0;
L5f72ae:steps+=1;
r7=r6;
L5f72b0:steps+=4;
r6=LD(u32,4,(36u+r4),6255280u);
r1=LD(u32,4,(16u+r4),6255284u);
{u32 x=LD(u8,1,(152u+r1+(r6<<0)),6255288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f72d9;
L5f72c2:steps+=7;
r1=LD(u32,4,(28u+r4),6255298u);
r1=LD(u32,4,(0u+r1),6255302u);
{u32 x=LD(u32,4,(44u+r4+(r1<<2)),6255304u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4+(r1<<2)),z,6255304u);}
r7=LD(u32,4,(32u+r4),6255308u);
r1=(44u+r4+(r1<<2));
r1=LD(u32,4,(0u+r1),6255316u);
ST(u16,2,(0u+r7),((r1>>0)&65535u),6255318u);
L5f72d9:steps+=4;
r1=LD(u32,4,(16u+r4),6255321u);
{u32 x=LD(u8,1,(162u+r1+(r6<<0)),6255325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=1u;
if(zf)goto L5f7400;
L5f72f0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f7322;
L5f72f5:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6255349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255352u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255357u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6255363u,6255358u);r4=p;pc=t;goto out;}
L5f7303:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f730e:steps+=4;
r0=LD(u32,4,(72u+r4),6255374u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r4),6255381u);
if(!(sf^of))goto L5f7322;
L5f731b:steps+=2;
r1=1u;
goto L5f734b;
L5f7322:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r3+(r7<<2)),6255407u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7346;
L5f733a:steps+=3;
r7=LD(u8,1,(1168u+r7+(r3<<0)),6255418u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f736b;
L5f7346:steps+=1;
r1=9u;
L5f734b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6255435u);r4=p;}
r7=(64u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6255440u);r4=p;}
{u32 t=6254528u,p=r4-4;ST(u32,4,p,6255446u,6255441u);r4=p;pc=t;goto out;}
L5f7356:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f7363:steps+=2;
r2=LD(u32,4,(68u+r4),6255459u);
r0=LD(u32,4,(72u+r4),6255463u);
L5f736b:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5f73e4;
L5f7375:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6255481u);
if(!(sf^of))goto L5f739f;
L5f737f:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6255487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255489u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255494u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6255500u,6255495u);r4=p;pc=t;goto out;}
L5f738c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f7397:steps+=2;
r2=LD(u32,4,(68u+r4),6255511u);
r0=LD(u32,4,(72u+r4),6255515u);
L5f739f:steps+=11;
r1=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(7258800u+(r7<<2)),6255541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f73c9;
L5f73be:steps+=3;
r7=LD(u32,4,(7258864u+(r7<<2)),6255550u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5f73cb;
L5f73c9:steps+=1;
r7=r6;
L5f73cb:steps+=6;
r6=LD(u32,4,(40u+r4),6255563u);
r3=LD(u32,4,(32u+r4),6255567u);
r1=LD(u32,4,(7294688u+(r6<<2)),6255571u);
ST(u16,2,(0u+r3+(r1<<1)),((r7>>0)&65535u),6255578u);
r3=LD(u32,4,(20u+r4),6255582u);
goto L5f73ef;
L5f73e4:steps+=2;
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f74c2;
L5f73ed:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f73ef:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6255344u;goto out_flags;}goto L5f72f0;}
L5f73fb:steps+=1;
goto L5f74c2;
L5f7400:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f7432;
L5f7405:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6255621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255623u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255624u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255629u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6255635u,6255630u);r4=p;pc=t;goto out;}
L5f7413:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f741e:steps+=4;
r0=LD(u32,4,(72u+r4),6255646u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r4),6255653u);
if(!(sf^of))goto L5f7432;
L5f742b:steps+=2;
r1=1u;
goto L5f745b;
L5f7432:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r3+(r7<<2)),6255679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7456;
L5f744a:steps+=3;
r7=LD(u8,1,(1168u+r7+(r3<<0)),6255690u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f747b;
L5f7456:steps+=1;
r1=9u;
L5f745b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6255707u);r4=p;}
r7=(64u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6255712u);r4=p;}
{u32 t=6254528u,p=r4-4;ST(u32,4,p,6255718u,6255713u);r4=p;pc=t;goto out;}
L5f7466:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f7473:steps+=2;
r2=LD(u32,4,(68u+r4),6255731u);
r0=LD(u32,4,(72u+r4),6255735u);
L5f747b:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5f74af;
L5f7485:steps+=3;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f74ab;
L5f748b:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6255755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6255757u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6255762u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6255768u,6255763u);r4=p;pc=t;goto out;}
L5f7498:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6254929u;goto out_flags;}goto L5f7151;}
L5f74a3:steps+=2;
r2=LD(u32,4,(68u+r4),6255779u);
r0=LD(u32,4,(72u+r4),6255783u);
L5f74ab:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f74b6;
L5f74af:steps+=2;
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f74c2;
L5f74b4:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f74b6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6255616u;goto out_flags;}goto L5f7400;}
L5f74c2:steps+=9;
r1=LD(u32,4,(16u+r4),6255810u);
r6=4u;
{u32 x=LD(u32,4,(24u+r4),6255819u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6255819u);}
{u32 x=LD(u32,4,(28u+r4),6255823u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6255823u);}
r6=LD(u32,4,(8u+r5),6255827u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(320u+r6),6255833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6255839u);
if((sf^of)){if(steps>=X->end){pc=6255042u;goto out_flags;}goto L5f71c2;}
L5f74e9:steps+=1;
r7=LD(u32,4,(36u+r4),6255849u);
L5f74ed:steps+=16;
r1=LD(u32,4,(24u+r6),6255853u);
r3=LD(u32,4,(60u+r4),6255856u);
ST(u32,4,(0u+r1),r3,6255860u);
r1=LD(u32,4,(24u+r6),6255862u);
r6=LD(u32,4,(64u+r4),6255865u);
ST(u32,4,(4u+r1),r6,6255869u);
r1=LD(u32,4,(52u+r4),6255872u);
ST(u32,4,(12u+r7),r2,6255876u);
r2=LD(u32,4,(44u+r4),6255879u);
ST(u32,4,(20u+r7),r2,6255883u);
r2=LD(u32,4,(56u+r4),6255886u);
ST(u32,4,(16u+r7),r0,6255890u);
r0=LD(u32,4,(48u+r4),6255893u);
ST(u32,4,(24u+r7),r0,6255897u);
ST(u32,4,(28u+r7),r1,6255900u);
ST(u32,4,(32u+r7),r2,6255903u);
L5f7522:steps+=8;
{u32 x=LD(u32,4,(36u+r7),6255906u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6255906u);}
{u32 x=LD(u32,4,r4,6255910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6255911u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6255914u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6255917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6255918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6255920u:goto L5f7530;
case 6255935u:goto L5f753f;
default:goto out_flags;}
L5f7530:steps+=6;
r0=LD(u32,4,(4u+r6),6255920u);
r1=LD(u32,4,(0u+r0),6255923u);
{u32 x=172u,p=r4-4;ST(u32,4,p,x,6255925u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6255930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6255932u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6255935u,6255933u);r4=p;pc=t;goto out;}
L5f753f:steps+=14;
ST(u32,4,(408u+r6),r0,6255935u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6253152u,6255943u);
ST(u32,4,(4u+r0),6254880u,6255949u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r0),r1,6255959u);
ST(u32,4,(40u+r0),r1,6255962u);
ST(u32,4,(60u+r0),r1,6255965u);
ST(u32,4,(44u+r0),r1,6255968u);
ST(u32,4,(64u+r0),r1,6255971u);
ST(u32,4,(48u+r0),r1,6255974u);
ST(u32,4,(68u+r0),r1,6255977u);
ST(u32,4,(52u+r0),r1,6255980u);
{pc=LD(u32,4,r4,6255983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6255984u:goto L5f7570;
case 6256016u:goto L5f7590;
case 6256026u:goto L5f759a;
case 6256032u:goto L5f75a0;
case 6256040u:goto L5f75a8;
case 6256044u:goto L5f75ac;
case 6256052u:goto L5f75b4;
case 6256073u:goto L5f75c9;
case 6256076u:goto L5f75cc;
case 6256085u:goto L5f75d5;
case 6256097u:goto L5f75e1;
case 6256105u:goto L5f75e9;
case 6256112u:goto L5f75f0;
case 6256116u:goto L5f75f4;
case 6256127u:goto L5f75ff;
case 6256128u:goto L5f7600;
case 6256138u:goto L5f760a;
case 6256147u:goto L5f7613;
case 6256149u:goto L5f7615;
case 6256173u:goto L5f762d;
case 6256196u:goto L5f7644;
case 6256198u:goto L5f7646;
case 6256205u:goto L5f764d;
default:goto out_flags;}
L5f7570:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6255987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6255988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6255989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6255990u);r4=p;}
r7=LD(u32,4,(32u+r4),6255991u);
r6=LD(u32,4,(100u+r7),6255995u);
r2=LD(u32,4,(84u+r7),6255998u);
ST(u32,4,(20u+r4),r6,6256001u);
ST(u32,4,(24u+r4),r2,6256005u);
r5=1u;
r7=r7;
L5f7590:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(((sf^of)|zf))goto L5f75a8;
L5f759a:steps+=2;
r1=(4294967295u+r6);
r1=(0u+r1);
L5f75a0:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6256032u;goto out_flags;}goto L5f75a0;}
L5f75a8:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6256016u;goto out_flags;}goto L5f7590;}
L5f75ac:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f75cc;
L5f75b4:steps+=8;
r1=LD(u32,4,(0u+r7),6256052u);
ST(u32,4,(20u+r1),56u,6256054u);
r2=LD(u32,4,(0u+r7),6256061u);
ST(u32,4,(24u+r2),r0,6256063u);
r0=LD(u32,4,(0u+r7),6256066u);
r1=LD(u32,4,(0u+r0),6256068u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6256070u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6256073u,6256071u);r4=p;pc=t;goto out;}
L5f75c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f75cc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(((sf^of)|zf))goto L5f75f4;
L5f75d5:steps+=5;
r7=LD(u32,4,(36u+r4),6256085u);
r1=r6;
r0=r5;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6256095u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6256095u;}LOAD_REGS;LOAD_FLAGS;
L5f75e1:steps+=3;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6256097u;goto out_flags;}goto L5f75e1;}
L5f75e9:steps+=1;
goto L5f75f4;
L5f75f0:steps+=1;
r6=LD(u32,4,(20u+r4),6256112u);
L5f75f4:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,6256120u);
if(((sf^of)|zf))goto L5f764d;
L5f75ff:steps+=1;

L5f7600:steps+=3;
r2=LD(u32,4,(32u+r4),6256128u);
{u32 x=LD(u32,4,(44u+r2),6256132u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f7613;
L5f760a:steps+=2;
r7=LD(u32,4,(7255220u+(r5<<2)),6256138u);
goto L5f7615;
L5f7613:steps+=1;
r7=r5;
L5f7615:steps+=9;
r0=LD(u32,4,(36u+r4),6256149u);
r6=LD(u32,4,(0u+r0+(r7<<2)),6256153u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6256159u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6256159u;}LOAD_REGS;LOAD_FLAGS;
r1=(1u+r6);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6256167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f7646;
L5f762d:steps+=7;
r2=LD(u32,4,(36u+r4),6256173u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),6256180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r7<<2)),r1,6256184u);
r3=r0;
ST(u8,1,(19u+r4),1u,6256189u);
if((sf^of)){if(steps>=X->end){pc=6256128u;goto out_flags;}goto L5f7600;}
L5f7644:steps+=1;
{if(steps>=X->end){pc=6256112u;goto out_flags;}goto L5f75f0;}
L5f7646:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6256198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6256112u;goto out_flags;}goto L5f75f0;}
L5f764d:steps+=7;
{u32 x=LD(u32,4,r4,6256205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6256206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6256207u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6256210u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6256214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6256224u:goto L5f7660;
default:goto out_flags;}
L5f7660:steps+=10;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6256242u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6256242u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6256244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6256256u:goto L5f7680;
default:goto out_flags;}
L5f7680:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(510u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(255u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6256272u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6256272u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6256274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f76a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6256288u:goto L5f76a0;
case 6256319u:goto L5f76bf;
case 6256337u:goto L5f76d1;
case 6256380u:goto L5f76fc;
case 6256382u:goto L5f76fe;
case 6256406u:goto L5f7716;
case 6256425u:goto L5f7729;
case 6256456u:goto L5f7748;
case 6256464u:goto L5f7750;
case 6256495u:goto L5f776f;
case 6256499u:goto L5f7773;
case 6256503u:goto L5f7777;
case 6256515u:goto L5f7783;
case 6256523u:goto L5f778b;
case 6256528u:goto L5f7790;
case 6256534u:goto L5f7796;
case 6256548u:goto L5f77a4;
case 6256558u:goto L5f77ae;
case 6256577u:goto L5f77c1;
case 6256585u:goto L5f77c9;
case 6256617u:goto L5f77e9;
case 6256639u:goto L5f77ff;
default:goto out_flags;}
L5f76a0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6256291u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6256292u);r4=p;}
r5=LD(u32,4,(44u+r4),6256293u);
r3=LD(u32,4,(424u+r5),6256297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6256303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6256304u);r4=p;}
r6=(32u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6256308u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6256309u);r4=p;}
ST(u32,4,(52u+r4),r3,6256310u);
{u32 t=6255984u,p=r4-4;ST(u32,4,p,6256319u,6256314u);r4=p;pc=t;goto out;}
L5f76bf:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r5),6256322u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6256328u);r4=p;}
ST(u32,4,(32u+r4),r7,6256330u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6256334u);r4=p;}
if(!zf)goto L5f76fe;
L5f76d1:steps+=14;
r0=LD(u32,4,(0u+r5),6256337u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r7,6256343u);
r1=LD(u32,4,(0u+r6),6256345u);
ST(u32,4,(4u+r0),r1,6256347u);
r2=LD(u32,4,(36u+r3),6256350u);
ST(u32,4,(8u+r0),r2,6256353u);
r1=LD(u32,4,(40u+r3),6256356u);
ST(u32,4,(12u+r0),r1,6256359u);
r2=LD(u32,4,(0u+r5),6256362u);
ST(u32,4,(20u+r2),94u,6256365u);
r0=LD(u32,4,(0u+r5),6256372u);
r1=LD(u32,4,(4u+r0),6256375u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6256380u,6256378u);r4=p;pc=t;goto out;}
L5f76fc:steps+=1;
goto L5f7716;
L5f76fe:steps+=7;
r2=LD(u32,4,(0u+r5),6256382u);
ST(u32,4,(20u+r2),95u,6256385u);
r0=LD(u32,4,(0u+r5),6256392u);
ST(u32,4,(24u+r0),r7,6256395u);
r1=LD(u32,4,(0u+r5),6256398u);
r2=LD(u32,4,(4u+r1),6256401u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6256406u,6256404u);r4=p;pc=t;goto out;}
L5f7716:steps+=9;
r1=LD(u32,4,(100u+r5),6256406u);
r0=LD(u32,4,(4u+r5),6256409u);
r2=LD(u32,4,(8u+r0),6256412u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6256418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6256419u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6256420u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6256422u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6256425u,6256423u);r4=p;pc=t;goto out;}
L5f7729:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r5),6256428u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(40u+r4),r1,6256434u);
ST(u32,4,(20u+r4),r7,6256438u);
ST(u32,4,(36u+r4),0u,6256442u);
if(((sf^of)|zf))goto L5f77ff;
L5f7748:steps+=3;
r3=r1;
ST(u32,4,(24u+r4),r6,6256458u);
r7=r7;
L5f7750:steps+=10;
r0=LD(u32,4,(24u+r4),6256464u);
r6=LD(u32,4,(0u+r0),6256468u);
r0=LD(u32,4,(20u+r4),6256470u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6256475u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6256475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6256479u);
ST(u32,4,(16u+r4),0u,6256483u);
r7=r0;
if(((sf^of)|zf))goto L5f77c9;
L5f776f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L5f7777;
L5f7773:steps+=1;
r6=LD(u32,4,(32u+r4),6256499u);
L5f7777:steps+=3;
r1=LD(u32,4,(16u+r4),6256503u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6256224u,p=r4-4;ST(u32,4,p,6256515u,6256510u);r4=p;pc=t;goto out;}
L5f7783:steps+=3;
{u32 x=r5,y=(LD(u32,4,(28u+r4),6256515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if(!(sf^of))goto L5f77ae;
L5f778b:steps+=1;
goto L5f7790;
L5f7790:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f77a4;
L5f7796:steps+=6;
r6=LD(u32,4,(0u+r3),6256534u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6+(r2<<0)),((r0>>0)&255u),6256543u);
if((sf^of)){if(steps>=X->end){pc=6256534u;goto out_flags;}goto L5f7796;}
L5f77a4:steps+=3;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6256548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),6256552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6256528u;goto out_flags;}goto L5f7790;}
L5f77ae:steps+=6;
r0=LD(u32,4,(16u+r4),6256558u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6256567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6256571u);
if((sf^of)){if(steps>=X->end){pc=6256499u;goto out_flags;}goto L5f7773;}
L5f77c1:steps+=2;
r5=LD(u32,4,(52u+r4),6256577u);
r1=LD(u32,4,(40u+r4),6256581u);
L5f77c9:steps+=8;
r0=LD(u32,4,(36u+r4),6256585u);
{u32 x=LD(u32,4,(24u+r4),6256589u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6256589u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(100u+r5),6256600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6256603u);
ST(u32,4,(36u+r4),r0,6256607u);
if((sf^of)){if(steps>=X->end){pc=6256464u;goto out_flags;}goto L5f7750;}
L5f77e9:steps+=10;
r0=LD(u32,4,(44u+r4),6256617u);
{u32 x=LD(u32,4,r4,6256621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6256622u);r4+=4;r6=x;}
ST(u32,4,(16u+r0),r1,6256623u);
r1=LD(u32,4,(20u+r4),6256626u);
{u32 x=LD(u32,4,r4,6256630u);r4+=4;r5=x;}
ST(u32,4,(20u+r0),r1,6256631u);
{u32 x=LD(u32,4,r4,6256634u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6256638u);r4+=4;goto out;}
L5f77ff:steps+=8;
ST(u32,4,(20u+r3),r7,6256639u);
{u32 x=LD(u32,4,r4,6256642u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6256643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6256644u);r4+=4;r5=x;}
ST(u32,4,(16u+r3),r1,6256645u);
{u32 x=LD(u32,4,r4,6256648u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6256652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6256656u:goto L5f7810;
case 6256681u:goto L5f7829;
case 6256695u:goto L5f7837;
case 6256707u:goto L5f7843;
case 6256733u:goto L5f785d;
case 6256757u:goto L5f7875;
case 6256768u:goto L5f7880;
case 6256780u:goto L5f788c;
case 6256800u:goto L5f78a0;
case 6256813u:goto L5f78ad;
case 6256833u:goto L5f78c1;
case 6256837u:goto L5f78c5;
case 6256841u:goto L5f78c9;
case 6256848u:goto L5f78d0;
case 6256860u:goto L5f78dc;
case 6256866u:goto L5f78e2;
case 6256886u:goto L5f78f6;
case 6256893u:goto L5f78fd;
case 6256912u:goto L5f7910;
case 6256944u:goto L5f7930;
case 6256973u:goto L5f794d;
case 6256975u:goto L5f794f;
default:goto out_flags;}
L5f7810:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6256659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6256660u);r4=p;}
r7=LD(u32,4,(32u+r4),6256661u);
{u32 x=LD(u32,4,(76u+r7),6256665u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(424u+r7),6256669u);
ST(u32,4,(24u+r4),r6,6256675u);
if(!zf)goto L5f7837;
L5f7829:steps+=3;
ST(u32,4,(8u+r4),510u,6256681u);
ST(u8,1,(28u+r6),1u,6256689u);
goto L5f7843;
L5f7837:steps+=2;
ST(u32,4,(8u+r4),0u,6256695u);
ST(u8,1,(28u+r6),0u,6256703u);
L5f7843:steps+=10;
r1=LD(u32,4,(100u+r7),6256707u);
r2=LD(u32,4,(8u+r4),6256710u);
r0=LD(u32,4,(4u+r7),6256714u);
r0=LD(u32,4,(8u+r0),6256717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6256720u);r4=p;}
{u32 x=r2,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6256727u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6256728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6256730u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6256733u,6256731u);r4=p;pc=t;goto out;}
L5f785d:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r6),r0,6256735u);
r0=LD(u32,4,(20u+r6),6256738u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r7),6256744u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6256747u);
if(((sf^of)|zf))goto L5f794f;
L5f7875:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6256757u);r4=p;}
r2=(32u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6256761u);r4=p;}
ST(u32,4,(24u+r4),r2,6256762u);
goto L5f788c;
L5f7880:steps+=3;
r0=LD(u32,4,(28u+r4),6256768u);
r6=LD(u32,4,(32u+r4),6256772u);
r1=LD(u32,4,(20u+r4),6256776u);
L5f788c:steps+=7;
r2=LD(u32,4,(24u+r4),6256780u);
r5=LD(u32,4,(0u+r2),6256784u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6256787u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6256787u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(16u+r4),6256789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6256794u);
if(zf)goto L5f78ad;
L5f78a0:steps+=3;
r0=LD(u32,4,(24u+r6),6256800u);
{u32 x=LD(u32,4,(0u+r0+(r1<<2)),6256803u),y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r1<<2)),z,6256803u);}
r0=(0u+r0+(r1<<2));
L5f78ad:steps+=7;
r2=LD(u32,4,(24u+r6),6256813u);
r7=LD(u32,4,(0u+r2+(r1<<2)),6256816u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6256256u,p=r4-4;ST(u32,4,p,6256833u,6256828u);r4=p;pc=t;goto out;}
L5f78c1:steps+=2;
r1=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f78c5:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f78e2;
L5f78c9:steps+=1;
r4=(0u+r4);
L5f78d0:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r5;
r0=r3;
{u32 t=6256256u,p=r4-4;ST(u32,4,p,6256860u,6256855u);r4=p;pc=t;goto out;}
L5f78dc:steps+=3;
r1=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6256848u;goto out_flags;}goto L5f78d0;}
L5f78e2:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),6256866u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6256870u;if(X->exec(X->cpu,2,846108557312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6256870u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(0u+r6+(r7<<0)),((r0>>0)&255u),6256872u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6256837u;goto out_flags;}goto L5f78c5;}
L5f78f6:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6256886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7930;
L5f78fd:steps+=3;
r0=1u;
r1=(4294967295u+r7);
goto L5f7910;
L5f7910:steps+=8;
r2=LD(u8,1,(0u+r7),6256912u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6256915u);
r2=LD(u8,1,(255u+r7),6256917u);
ST(u8,1,(255u+r7+(r0<<0)),((r2>>0)&255u),6256924u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6256912u;goto out_flags;}goto L5f7910;}
L5f7930:steps+=7;
r0=LD(u32,4,(20u+r4),6256944u);
r1=LD(u32,4,(40u+r4),6256948u);
{u32 x=LD(u32,4,(24u+r4),6256952u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6256952u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(100u+r1),6256960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6256963u);
if((sf^of)){if(steps>=X->end){pc=6256768u;goto out_flags;}goto L5f7880;}
L5f794d:steps+=2;
{u32 x=LD(u32,4,r4,6256973u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6256974u);r4+=4;r3=x;}
L5f794f:steps+=4;
{u32 x=LD(u32,4,r4,6256975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6256976u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6256980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6256992u:goto L5f7960;
case 6257013u:goto L5f7975;
case 6257040u:goto L5f7990;
case 6257056u:goto L5f79a0;
case 6257090u:goto L5f79c2;
case 6257101u:goto L5f79cd;
default:goto out_flags;}
L5f7960:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6256992u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6256993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6256994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6256995u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6256996u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r0),6257003u);
r2=LD(u32,4,(0u+r1),6257006u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6257008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6257010u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6257013u,6257011u);r4=p;pc=t;goto out;}
L5f7975:steps+=8;
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r0;
r3=r6;
r7=7258544u;
r6=r5;
r4=(0u+r4);
L5f7990:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5f79a0;
L5f79a0:steps+=11;
r2=LD(u8,1,(0u+r7+(r1<<0)),6257056u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(510u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=65025u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6257074u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6257074u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6),r0,6257085u);
if((sf^of)){if(steps>=X->end){pc=6257056u;goto out_flags;}goto L5f79a0;}
L5f79c2:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(7258800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6257040u;goto out_flags;}goto L5f7990;}
L5f79cd:steps+=6;
{u32 x=LD(u32,4,r4,6257101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6257102u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6257105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6257106u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6257107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f79e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6257120u:goto L5f79e0;
case 6257135u:goto L5f79ef;
case 6257139u:goto L5f79f3;
case 6257148u:goto L5f79fc;
case 6257152u:goto L5f7a00;
case 6257156u:goto L5f7a04;
case 6257166u:goto L5f7a0e;
case 6257168u:goto L5f7a10;
case 6257176u:goto L5f7a18;
case 6257183u:goto L5f7a1f;
case 6257196u:goto L5f7a2c;
case 6257197u:goto L5f7a2d;
default:goto out_flags;}
L5f79e0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6257120u);r4=p;}
r5=LD(u32,4,(424u+r3),6257121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6257127u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(100u+r3),6257130u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f7a2d;
L5f79ef:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6257135u);r4=p;}
r7=(52u+r5);
L5f79f3:steps+=4;
r1=LD(u32,4,(4294967276u+r7),6257139u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f7a18;
L5f79fc:steps+=2;
r2=(32u+r5);

L5f7a00:steps+=2;
{u32 x=r1,y=(LD(u32,4,(0u+r2),6257152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7a10;
L5f7a04:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6257152u;goto out_flags;}goto L5f7a00;}
L5f7a0e:steps+=1;
goto L5f7a18;
L5f7a10:steps+=3;
r0=LD(u32,4,(52u+r5+(r0<<2)),6257168u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f7a1f;
L5f7a18:steps+=2;
r0=r3;
{u32 t=6256992u,p=r4-4;ST(u32,4,p,6257183u,6257178u);r4=p;pc=t;goto out;}
L5f7a1f:steps+=5;
ST(u32,4,(0u+r7),r0,6257183u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(100u+r3),6257191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6257139u;goto out_flags;}goto L5f79f3;}
L5f7a2c:steps+=1;
{u32 x=LD(u32,4,r4,6257196u);r4+=4;r7=x;}
L5f7a2d:steps+=3;
{u32 x=LD(u32,4,r4,6257197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6257198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6257199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6257200u:goto L5f7a30;
case 6257241u:goto L5f7a59;
case 6257266u:goto L5f7a72;
case 6257283u:goto L5f7a83;
case 6257291u:goto L5f7a8b;
case 6257296u:goto L5f7a90;
case 6257318u:goto L5f7aa6;
case 6257338u:goto L5f7aba;
case 6257350u:goto L5f7ac6;
case 6257364u:goto L5f7ad4;
case 6257365u:goto L5f7ad5;
default:goto out_flags;}
L5f7a30:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r4),6257203u);
r1=LD(u32,4,(424u+r0),6257207u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6257213u);r4=p;}
r3=LD(u32,4,(92u+r0),6257214u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6257217u);r4=p;}
r6=LD(u32,4,(100u+r0),6257218u);
r0=LD(u32,4,(40u+r4),6257221u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6257227u);r4=p;}
r7=LD(u32,4,(24u+r1),6257228u);
ST(u32,4,(24u+r4),r3,6257231u);
if(((sf^of)|zf))goto L5f7ad5;
L5f7a59:steps+=8;
r1=LD(u32,4,(40u+r4),6257241u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6257245u);r4=p;}
r5=LD(u32,4,(40u+r4),6257246u);
r2=r1;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),r2,6257254u);
ST(u32,4,(24u+r4),r5,6257258u);
ST(u32,4,(20u+r4),r0,6257262u);
L5f7a72:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),6257268u);
r1=LD(u32,4,(0u+r2+(r5<<0)),6257270u);
ST(u32,4,(36u+r4),r0,6257273u);
ST(u32,4,(48u+r4),r3,6257277u);
if((cf|zf))goto L5f7ac6;
L5f7a83:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f7aa6;
L5f7a8b:steps+=1;
goto L5f7a90;
L5f7a90:steps+=8;
r3=LD(u8,1,(0u+r1),6257296u);
r5=LD(u32,4,(0u+r7+(r0<<2)),6257299u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6257302u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6257296u;goto out_flags;}goto L5f7a90;}
L5f7aa6:steps+=6;
r0=LD(u32,4,(36u+r4),6257318u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6257322u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),6257327u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6257327u);}
ST(u32,4,(36u+r4),r0,6257332u);
if(!zf){if(steps>=X->end){pc=6257283u;goto out_flags;}goto L5f7a83;}
L5f7aba:steps+=3;
r5=LD(u32,4,(24u+r4),6257338u);
r2=LD(u32,4,(16u+r4),6257342u);
r3=LD(u32,4,(28u+r4),6257346u);
L5f7ac6:steps+=4;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6257353u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6257353u);}
ST(u32,4,(16u+r4),r2,6257358u);
if(!zf){if(steps>=X->end){pc=6257266u;goto out_flags;}goto L5f7a72;}
L5f7ad4:steps+=1;
{u32 x=LD(u32,4,r4,6257364u);r4+=4;r5=x;}
L5f7ad5:steps+=5;
{u32 x=LD(u32,4,r4,6257365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6257366u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6257367u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6257371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6257376u:goto L5f7ae0;
case 6257429u:goto L5f7b15;
case 6257456u:goto L5f7b30;
case 6257465u:goto L5f7b39;
case 6257472u:goto L5f7b40;
case 6257526u:goto L5f7b76;
case 6257538u:goto L5f7b82;
case 6257552u:goto L5f7b90;
case 6257554u:goto L5f7b92;
default:goto out_flags;}
L5f7ae0:steps+=16;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),6257379u);
r0=LD(u32,4,(424u+r1),6257383u);
r0=LD(u32,4,(24u+r0),6257389u);
r2=LD(u32,4,(4u+r0),6257392u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6257395u);r4=p;}
r6=LD(u32,4,(92u+r1),6257396u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6257399u);r4=p;}
r7=LD(u32,4,(0u+r0),6257400u);
r0=LD(u32,4,(8u+r0),6257402u);
ST(u32,4,(12u+r4),r0,6257405u);
r0=LD(u32,4,(40u+r4),6257409u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r2,6257415u);
ST(u32,4,(16u+r4),r6,6257419u);
if(((sf^of)|zf))goto L5f7b92;
L5f7b15:steps+=9;
r1=LD(u32,4,(36u+r4),6257429u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6257433u);r4=p;}
r3=LD(u32,4,(36u+r4),6257434u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6257440u);r4=p;}
ST(u32,4,(36u+r4),r1,6257441u);
ST(u32,4,(28u+r4),r3,6257445u);
ST(u32,4,(48u+r4),r0,6257449u);
r1=(0u+r1);
L5f7b30:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3+(r1<<0)),6257458u);
r2=LD(u32,4,(0u+r1),6257461u);
if((cf|zf))goto L5f7b82;
L5f7b39:steps+=1;
r4=(0u+r4);
L5f7b40:steps+=17;
r1=LD(u8,1,(0u+r0),6257472u);
r3=LD(u8,1,(1u+r0),6257475u);
r5=LD(u32,4,(16u+r4),6257479u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6257483u);
r1=LD(u8,1,(0u+r1+(r7<<0)),6257487u);
r5=LD(u32,4,(20u+r4),6257491u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(1u+r0),6257500u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6257504u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6257513u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6257472u;goto out_flags;}goto L5f7b40;}
L5f7b76:steps+=3;
r6=LD(u32,4,(24u+r4),6257526u);
r1=LD(u32,4,(36u+r4),6257530u);
r3=LD(u32,4,(28u+r4),6257534u);
L5f7b82:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(48u+r4),6257541u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6257541u);}
ST(u32,4,(36u+r4),r1,6257546u);
if(!zf){if(steps>=X->end){pc=6257456u;goto out_flags;}goto L5f7b30;}
L5f7b90:steps+=2;
{u32 x=LD(u32,4,r4,6257552u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6257553u);r4+=4;r3=x;}
L5f7b92:steps+=4;
{u32 x=LD(u32,4,r4,6257554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6257555u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6257559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6257568u:goto L5f7ba0;
case 6257612u:goto L5f7bcc;
case 6257637u:goto L5f7be5;
case 6257648u:goto L5f7bf0;
case 6257671u:goto L5f7c07;
case 6257696u:goto L5f7c20;
case 6257700u:goto L5f7c24;
case 6257739u:goto L5f7c4b;
case 6257744u:goto L5f7c50;
case 6257779u:goto L5f7c73;
case 6257787u:goto L5f7c7b;
case 6257809u:goto L5f7c91;
case 6257813u:goto L5f7c95;
case 6257840u:goto L5f7cb0;
case 6257843u:goto L5f7cb3;
default:goto out_flags;}
L5f7ba0:steps+=12;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(40u+r4),6257571u);
r1=LD(u32,4,(100u+r0),6257575u);
r2=LD(u32,4,(92u+r0),6257578u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6257581u);r4=p;}
r6=LD(u32,4,(424u+r0),6257582u);
r0=LD(u32,4,(56u+r4),6257588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6257594u);
ST(u32,4,(4u+r4),r1,6257598u);
ST(u32,4,(44u+r4),r2,6257602u);
if(((sf^of)|zf))goto L5f7cb3;
L5f7bcc:steps+=9;
r1=LD(u32,4,(48u+r4),6257612u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6257616u);r4=p;}
r3=LD(u32,4,(56u+r4),6257617u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6257621u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6257624u);r4=p;}
ST(u32,4,(28u+r4),r3,6257625u);
ST(u32,4,(40u+r4),r1,6257629u);
ST(u32,4,(32u+r4),r0,6257633u);
L5f7be5:steps+=3;
r0=LD(u32,4,(56u+r4),6257637u);
r1=LD(u32,4,(0u+r3),6257641u);
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6257648u,6257643u);r4=p;pc=t;goto out;}
L5f7bf0:steps+=6;
r5=LD(u32,4,(48u+r6),6257648u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r4),6257653u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,6257657u);
ST(u32,4,(20u+r4),r2,6257661u);
if(((sf^of)|zf))goto L5f7c95;
L5f7c07:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=(52u+r6);
ST(u32,4,(36u+r4),r5,6257677u);
ST(u32,4,(68u+r4),r0,6257681u);
goto L5f7c24;
L5f7c20:steps+=1;
r5=LD(u32,4,(36u+r4),6257696u);
L5f7c24:steps+=14;
r6=LD(u32,4,(24u+r6),6257700u);
r6=LD(u32,4,(0u+r6+(r2<<2)),6257703u);
r1=LD(u32,4,(40u+r4),6257706u);
r0=LD(u32,4,(0u+r1+(r3<<0)),6257710u);
r1=LD(u32,4,(0u+r3),6257713u);
ST(u32,4,(44u+r4),r6,6257715u);
r6=LD(u32,4,(68u+r4),6257719u);
r7=LD(u32,4,(0u+r6),6257723u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(56u+r4),6257727u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f7c7b;
L5f7c4b:steps+=1;
goto L5f7c50;
L5f7c50:steps+=12;
r2=LD(u8,1,(0u+r0),6257744u);
r3=LD(u32,4,(0u+r7+(r6<<2)),6257747u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6257750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6257756u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r2<<0)),6257760u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r1),6257763u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6257763u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6257744u;goto out_flags;}goto L5f7c50;}
L5f7c73:steps+=2;
r2=LD(u32,4,(20u+r4),6257779u);
r3=LD(u32,4,(28u+r4),6257783u);
L5f7c7b:steps+=6;
{u32 x=LD(u32,4,(68u+r4),6257787u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6257787u);}
r6=LD(u32,4,(24u+r4),6257792u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6257799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6257803u);
if((sf^of)){if(steps>=X->end){pc=6257696u;goto out_flags;}goto L5f7c20;}
L5f7c91:steps+=1;
r5=LD(u32,4,(48u+r4),6257809u);
L5f7c95:steps+=7;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),6257822u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6257822u);}
ST(u32,4,(48u+r6),r5,6257827u);
ST(u32,4,(28u+r4),r3,6257830u);
if(!zf){if(steps>=X->end){pc=6257637u;goto out_flags;}goto L5f7be5;}
L5f7cb0:steps+=3;
{u32 x=LD(u32,4,r4,6257840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6257841u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6257842u);r4+=4;r3=x;}
L5f7cb3:steps+=3;
{u32 x=LD(u32,4,r4,6257843u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6257847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6257856u:goto L5f7cc0;
case 6257916u:goto L5f7cfc;
case 6257952u:goto L5f7d20;
case 6257956u:goto L5f7d24;
case 6258009u:goto L5f7d59;
case 6258016u:goto L5f7d60;
case 6258110u:goto L5f7dbe;
case 6258118u:goto L5f7dc6;
case 6258149u:goto L5f7de5;
case 6258152u:goto L5f7de8;
default:goto out_flags;}
L5f7cc0:steps+=17;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(44u+r4),6257859u);
r2=LD(u32,4,(424u+r1),6257863u);
r0=LD(u32,4,(24u+r2),6257869u);
r1=LD(u32,4,(92u+r1),6257872u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6257875u);r4=p;}
r6=LD(u32,4,(0u+r0),6257876u);
ST(u32,4,(20u+r4),r6,6257878u);
r6=LD(u32,4,(4u+r0),6257882u);
r0=LD(u32,4,(8u+r0),6257885u);
ST(u32,4,(16u+r4),r1,6257888u);
r1=LD(u32,4,(60u+r4),6257892u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6257898u);
ST(u32,4,(24u+r4),r6,6257902u);
ST(u32,4,(32u+r4),r0,6257906u);
if(((sf^of)|zf))goto L5f7de8;
L5f7cfc:steps+=10;
r0=LD(u32,4,(52u+r4),6257916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6257920u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6257921u);r4=p;}
r5=LD(u32,4,(64u+r4),6257922u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6257928u);r4=p;}
ST(u32,4,(16u+r4),r5,6257929u);
ST(u32,4,(24u+r4),r0,6257933u);
ST(u32,4,(20u+r4),r1,6257937u);
goto L5f7d24;
L5f7d20:steps+=1;
r0=LD(u32,4,(24u+r4),6257952u);
L5f7d24:steps+=18;
r1=LD(u32,4,(48u+r2),6257956u);
r6=LD(u32,4,(0u+r5),6257959u);
r3=LD(u32,4,(60u+r2),6257962u);
r7=LD(u32,4,(56u+r2),6257965u);
r0=LD(u32,4,(0u+r0+(r5<<0)),6257968u);
ST(u32,4,(52u+r4),r1,6257971u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r6,6257980u);
r6=LD(u32,4,(52u+r2),6257984u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r3,6257991u);
r3=LD(u32,4,(28u+r4),6257995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,6258003u);
if((cf|zf))goto L5f7dc6;
L5f7d59:steps+=1;
r4=(0u+r4);
L5f7d60:steps+=29;
r2=LD(u8,1,(0u+r0),6258016u);
r3=LD(u32,4,(0u+r6+(r1<<2)),6258019u);
r5=LD(u32,4,(0u+r7+(r1<<2)),6258022u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(32u+r4),6258027u);
r2=LD(u8,1,(0u+r3+(r2<<0)),6258031u);
r3=LD(u8,1,(1u+r0),6258035u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(36u+r4),6258041u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6258045u);
r5=LD(u32,4,(40u+r4),6258049u);
r5=LD(u32,4,(0u+r5+(r1<<2)),6258053u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(1u+r0),6258062u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(44u+r4),6258071u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6258075u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(60u+r4),6258081u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r3),((r2>>0)&255u),6258088u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),6258099u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6258099u);}
ST(u32,4,(60u+r4),r3,6258104u);
if(!zf){if(steps>=X->end){pc=6258016u;goto out_flags;}goto L5f7d60;}
L5f7dbe:steps+=2;
r2=LD(u32,4,(48u+r4),6258110u);
r5=LD(u32,4,(16u+r4),6258114u);
L5f7dc6:steps+=8;
r0=LD(u32,4,(52u+r4),6258118u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6258131u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6258131u);}
ST(u32,4,(48u+r2),r0,6258136u);
ST(u32,4,(16u+r4),r5,6258139u);
if(!zf){if(steps>=X->end){pc=6257952u;goto out_flags;}goto L5f7d20;}
L5f7de5:steps+=3;
{u32 x=LD(u32,4,r4,6258149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258150u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6258151u);r4+=4;r3=x;}
L5f7de8:steps+=3;
{u32 x=LD(u32,4,r4,6258152u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6258156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6258160u:goto L5f7df0;
case 6258215u:goto L5f7e27;
case 6258240u:goto L5f7e40;
case 6258251u:goto L5f7e4b;
case 6258265u:goto L5f7e59;
case 6258274u:goto L5f7e62;
case 6258278u:goto L5f7e66;
case 6258297u:goto L5f7e79;
case 6258328u:goto L5f7e98;
case 6258333u:goto L5f7e9d;
case 6258384u:goto L5f7ed0;
case 6258482u:goto L5f7f32;
case 6258486u:goto L5f7f36;
case 6258526u:goto L5f7f5e;
case 6258554u:goto L5f7f7a;
case 6258556u:goto L5f7f7c;
default:goto out_flags;}
L5f7df0:steps+=15;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(60u+r4),6258163u);
r1=LD(u32,4,(92u+r0),6258167u);
r2=LD(u32,4,(288u+r0),6258170u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6258176u);r4=p;}
r5=LD(u32,4,(100u+r0),6258177u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258180u);r4=p;}
r6=LD(u32,4,(424u+r0),6258181u);
r0=LD(u32,4,(80u+r4),6258187u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6258193u);
ST(u32,4,(32u+r4),r5,6258197u);
ST(u32,4,(68u+r4),r1,6258201u);
ST(u32,4,(48u+r4),r2,6258205u);
if(((sf^of)|zf))goto L5f7f7c;
L5f7e27:steps+=9;
r1=LD(u32,4,(72u+r4),6258215u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6258219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6258220u);r4=p;}
r7=LD(u32,4,(84u+r4),6258221u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r7,6258227u);
ST(u32,4,(52u+r4),r1,6258231u);
ST(u32,4,(48u+r4),r0,6258235u);

L5f7e40:steps+=3;
r0=LD(u32,4,(76u+r4),6258240u);
r1=LD(u32,4,(0u+r7),6258244u);
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6258251u,6258246u);r4=p;pc=t;goto out;}
L5f7e4b:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6258255u);
if(((sf^of)|zf))goto L5f7f5e;
L5f7e59:steps+=3;
r1=(68u+r6);
ST(u32,4,(16u+r4),r1,6258268u);
goto L5f7e66;
L5f7e62:steps+=1;
r1=LD(u32,4,(16u+r4),6258274u);
L5f7e66:steps+=7;
r0=LD(u32,4,(52u+r4),6258278u);
r3=LD(u32,4,(0u+r0+(r7<<0)),6258282u);
r7=LD(u32,4,(0u+r7),6258285u);
r1=LD(u32,4,(0u+r1),6258287u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(84u+r6),6258291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f7e98;
L5f7e79:steps+=11;
r0=LD(u32,4,(76u+r4),6258297u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(76u+r4),6258311u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(2u+r1+(r0<<1));
goto L5f7e9d;
L5f7e98:steps+=1;
r6=1u;
L5f7e9d:steps+=15;
r0=LD(u32,4,(20u+r4),6258333u);
ST(u32,4,(32u+r4),r5,6258337u);
r5=LD(u32,4,(24u+r0),6258341u);
r0=LD(u32,4,(16u+r0),6258344u);
r5=LD(u32,4,(0u+r5+(r2<<2)),6258347u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6258351u);
ST(u32,4,(60u+r4),r5,6258354u);
r5=LD(u32,4,(76u+r4),6258358u);
ST(u32,4,(64u+r4),r0,6258362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,6258370u);
ST(u32,4,(28u+r4),r0,6258374u);
ST(u32,4,(36u+r4),r5,6258378u);
if((cf|zf))goto L5f7f36;
L5f7ed0:steps+=30;
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r6<<1)),6258384u));
r5=LD(u32,4,(64u+r4),6258388u);
r0=(8u+r2+(r0<<0));
r2=LD(u8,1,(0u+r3),6258396u);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(56u+r4),6258402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6258406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(0u+r2+(r0<<0)),6258410u);
r2=LD(u32,4,(60u+r4),6258414u);
r2=LD(u8,1,(0u+r0+(r2<<0)),6258418u);
{u32 x=LD(u8,1,(0u+r7),6258422u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6258422u);}
r2=LD(u8,1,(0u+r2+(r5<<0)),6258424u);
r5=LD(u32,4,(88u+r4),6258428u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6258434u);
r2=(0u+r0+(r0<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u16,2,(0u+r1),((r5>>0)&65535u),6258445u);
r5=LD(u32,4,(28u+r4),6258448u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(88u+r4),r5,6258456u);
r5=LD(u32,4,(68u+r4),6258460u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),6258468u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6258468u);}
ST(u32,4,(28u+r4),r5,6258473u);
r1=(0u+r1+(r6<<1));
if(!zf){if(steps>=X->end){pc=6258384u;goto out_flags;}goto L5f7ed0;}
L5f7f32:steps+=1;
r2=LD(u32,4,(44u+r4),6258482u);
L5f7f36:steps+=10;
r5=LD(u32,4,(40u+r4),6258486u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(88u+r4),6258490u)))<<0)&65535u);
{u32 x=LD(u32,4,(16u+r4),6258495u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6258495u);}
r7=LD(u32,4,(24u+r4),6258500u);
r6=LD(u32,4,(20u+r4),6258504u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6258513u);
ST(u32,4,(44u+r4),r2,6258516u);
if((sf^of)){if(steps>=X->end){pc=6258274u;goto out_flags;}goto L5f7e62;}
L5f7f5e:steps+=7;
{u32 x=LD(u8,1,(84u+r6),6258526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r4),6258536u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6258536u);}
ST(u8,1,(84u+r6),((r1>>0)&255u),6258541u);
ST(u32,4,(24u+r4),r7,6258544u);
if(!zf){if(steps>=X->end){pc=6258240u;goto out_flags;}goto L5f7e40;}
L5f7f7a:steps+=2;
{u32 x=LD(u32,4,r4,6258554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258555u);r4+=4;r3=x;}
L5f7f7c:steps+=4;
{u32 x=LD(u32,4,r4,6258556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6258557u);r4+=4;r5=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6258561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6258576u:goto L5f7f90;
case 6258598u:goto L5f7fa6;
case 6258608u:goto L5f7fb0;
case 6258620u:goto L5f7fbc;
case 6258636u:goto L5f7fcc;
case 6258637u:goto L5f7fcd;
default:goto out_flags;}
L5f7f90:steps+=8;
r0=LD(u32,4,(424u+r6),6258576u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6258582u);r4=p;}
r5=LD(u32,4,(92u+r6),6258583u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6258586u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(100u+r6),6258589u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r5+(r5<<0));
if(((sf^of)|zf))goto L5f7fcd;
L5f7fa6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6258598u);r4=p;}
r3=(68u+r0);
r3=(0u+r3);
L5f7fb0:steps+=6;
r0=LD(u32,4,(4u+r6),6258608u);
r1=LD(u32,4,(4u+r0),6258611u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6258614u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6258615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258617u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6258620u,6258618u);r4=p;pc=t;goto out;}
L5f7fbc:steps+=6;
ST(u32,4,(0u+r3),r0,6258620u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(100u+r6),6258631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6258608u;goto out_flags;}goto L5f7fb0;}
L5f7fcc:steps+=1;
{u32 x=LD(u32,4,r4,6258636u);r4+=4;r3=x;}
L5f7fcd:steps+=3;
{u32 x=LD(u32,4,r4,6258637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6258639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f7fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6258640u:goto L5f7fd0;
case 6258676u:goto L5f7ff4;
case 6258682u:goto L5f7ffa;
case 6258687u:goto L5f7fff;
case 6258703u:goto L5f800f;
case 6258710u:goto L5f8016;
case 6258730u:goto L5f802a;
case 6258735u:goto L5f802f;
case 6258750u:goto L5f803e;
case 6258752u:goto L5f8040;
case 6258761u:goto L5f8049;
case 6258772u:goto L5f8054;
case 6258773u:goto L5f8055;
case 6258777u:goto L5f8059;
case 6258783u:goto L5f805f;
case 6258792u:goto L5f8068;
case 6258799u:goto L5f806f;
case 6258812u:goto L5f807c;
case 6258818u:goto L5f8082;
case 6258821u:goto L5f8085;
case 6258827u:goto L5f808b;
case 6258834u:goto L5f8092;
case 6258838u:goto L5f8096;
case 6258844u:goto L5f809c;
case 6258854u:goto L5f80a6;
default:goto out_flags;}
L5f7fd0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258640u);r4=p;}
r6=LD(u32,4,(8u+r4),6258641u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6258645u);r4=p;}
r7=LD(u32,4,(424u+r6),6258646u);
r0=LD(u32,4,(16u+r7),6258652u);
ST(u32,4,(116u+r6),r0,6258655u);
r0=LD(u32,4,(76u+r6),6258658u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6258664u);
ST(u32,4,(112u+r6),r1,6258667u);
if(zf)goto L5f8096;
L5f7ff4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6258679u);r4=p;}
if(zf)goto L5f8059;
L5f7ffa:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f8016;
L5f7fff:steps+=6;
r2=LD(u32,4,(0u+r6),6258687u);
ST(u32,4,(20u+r2),48u,6258689u);
r0=LD(u32,4,(0u+r6),6258696u);
r1=LD(u32,4,(0u+r0),6258698u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258700u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6258703u,6258701u);r4=p;pc=t;goto out;}
L5f800f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6258706u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6258707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258708u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6258709u);r4+=4;goto out;}
L5f8016:steps+=5;
{u32 x=LD(u32,4,(68u+r7),6258710u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(68u+r7);
ST(u32,4,(4u+r7),6258160u,6258717u);
ST(u8,1,(84u+r7),0u,6258724u);
if(!zf)goto L5f802f;
L5f802a:steps+=1;
{u32 t=6258576u,p=r4-4;ST(u32,4,p,6258735u,6258730u);r4=p;pc=t;goto out;}
L5f802f:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6258735u);r4=p;}
r5=LD(u32,4,(92u+r6),6258736u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(100u+r6),6258741u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r5+(r5<<0));
if(((sf^of)|zf))goto L5f8054;
L5f803e:steps+=1;
r7=r7;
L5f8040:steps+=3;
r1=LD(u32,4,(0u+r3),6258752u);
r0=r5;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6258761u,6258756u);r4=p;pc=t;goto out;}
L5f8049:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(100u+r6),6258767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6258752u;goto out_flags;}goto L5f8040;}
L5f8054:steps+=1;
{u32 x=LD(u32,4,r4,6258772u);r4+=4;r5=x;}
L5f8055:steps+=4;
{u32 x=LD(u32,4,r4,6258773u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6258774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258775u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6258776u);r4+=4;goto out;}
L5f8059:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6258777u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8068;
L5f805f:steps+=2;
ST(u32,4,(4u+r7),6257856u,6258783u);
goto L5f806f;
L5f8068:steps+=1;
ST(u32,4,(4u+r7),6257568u,6258792u);
L5f806f:steps+=3;
{u32 x=LD(u8,1,(28u+r7),6258799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),0u,6258803u);
if(!zf)goto L5f8085;
L5f807c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258812u);r4=p;}
{u32 t=6256656u,p=r4-4;ST(u32,4,p,6258818u,6258813u);r4=p;pc=t;goto out;}
L5f8082:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8085:steps+=2;
{u32 x=LD(u32,4,(52u+r7),6258821u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6258773u;goto out_flags;}goto L5f8055;}
L5f808b:steps+=2;
r3=r6;
{u32 t=6257120u,p=r4-4;ST(u32,4,p,6258834u,6258829u);r4=p;pc=t;goto out;}
L5f8092:steps+=4;
{u32 x=LD(u32,4,r4,6258834u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6258835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258836u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6258837u);r4+=4;goto out;}
L5f8096:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6258838u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f80a6;
L5f809c:steps+=4;
ST(u32,4,(4u+r7),6257376u,6258844u);
{u32 x=LD(u32,4,r4,6258851u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258852u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6258853u);r4+=4;goto out;}
L5f80a6:steps+=4;
ST(u32,4,(4u+r7),6257200u,6258854u);
{u32 x=LD(u32,4,r4,6258861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6258862u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6258863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f80b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6258864u:goto L5f80b0;
default:goto out_flags;}
L5f80b0:steps+=7;
r0=LD(u32,4,(4u+r4),6258864u);
r1=LD(u32,4,(0u+r0),6258868u);
ST(u32,4,(20u+r1),46u,6258870u);
r2=LD(u32,4,(0u+r0),6258877u);
ST(u32,4,(4u+r4),r0,6258879u);
r0=LD(u32,4,(0u+r2),6258883u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f80d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6258896u:goto L5f80d0;
case 6258911u:goto L5f80df;
case 6258958u:goto L5f810e;
case 6258979u:goto L5f8123;
case 6258982u:goto L5f8126;
case 6258992u:goto L5f8130;
case 6259013u:goto L5f8145;
case 6259016u:goto L5f8148;
case 6259022u:goto L5f814e;
case 6259028u:goto L5f8154;
case 6259037u:goto L5f815d;
case 6259042u:goto L5f8162;
default:goto out_flags;}
L5f80d0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258896u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6258899u);
r1=LD(u32,4,(0u+r0),6258902u);
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6258904u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6258906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258908u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6258911u,6258909u);r4=p;pc=t;goto out;}
L5f80df:steps+=11;
ST(u32,4,(424u+r6),r0,6258911u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6258640u,6258919u);
ST(u32,4,(8u+r0),6463024u,6258925u);
ST(u32,4,(12u+r0),6258864u,6258932u);
ST(u32,4,(68u+r0),r1,6258939u);
ST(u32,4,(52u+r0),r1,6258942u);
r0=4u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r6),6258953u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f8126;
L5f810e:steps+=8;
r2=LD(u32,4,(0u+r6),6258958u);
ST(u32,4,(20u+r2),55u,6258960u);
r1=LD(u32,4,(0u+r6),6258967u);
ST(u32,4,(24u+r1),r0,6258969u);
r2=LD(u32,4,(0u+r6),6258972u);
r0=LD(u32,4,(0u+r2),6258974u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6258976u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6258979u,6258977u);r4=p;pc=t;goto out;}
L5f8123:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8126:steps+=3;
r0=256u;
{u32 x=LD(u32,4,(84u+r6),6258987u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f8148;
L5f8130:steps+=8;
r1=LD(u32,4,(0u+r6),6258992u);
ST(u32,4,(20u+r1),57u,6258994u);
r2=LD(u32,4,(0u+r6),6259001u);
ST(u32,4,(24u+r2),r0,6259003u);
r0=LD(u32,4,(0u+r6),6259006u);
r1=LD(u32,4,(0u+r0),6259008u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6259010u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6259013u,6259011u);r4=p;pc=t;goto out;}
L5f8145:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8148:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6259016u);r4=p;}
{u32 t=6256288u,p=r4-4;ST(u32,4,p,6259022u,6259017u);r4=p;pc=t;goto out;}
L5f814e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6259022u);r4=p;}
{u32 t=6256656u,p=r4-4;ST(u32,4,p,6259028u,6259023u);r4=p;pc=t;goto out;}
L5f8154:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r6),6259031u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8162;
L5f815d:steps+=1;
{u32 t=6258576u,p=r4-4;ST(u32,4,p,6259042u,6259037u);r4=p;pc=t;goto out;}
L5f8162:steps+=2;
{u32 x=LD(u32,4,r4,6259042u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6259043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6259056u:goto L5f8170;
case 6259100u:goto L5f819c;
case 6259112u:goto L5f81a8;
case 6259126u:goto L5f81b6;
case 6259133u:goto L5f81bd;
case 6259152u:goto L5f81d0;
case 6259171u:goto L5f81e3;
case 6259187u:goto L5f81f3;
case 6259195u:goto L5f81fb;
case 6259200u:goto L5f8200;
case 6259205u:goto L5f8205;
case 6259221u:goto L5f8215;
case 6259223u:goto L5f8217;
case 6259242u:goto L5f822a;
case 6259261u:goto L5f823d;
case 6259277u:goto L5f824d;
case 6259300u:goto L5f8264;
case 6259303u:goto L5f8267;
case 6259320u:goto L5f8278;
case 6259328u:goto L5f8280;
case 6259339u:goto L5f828b;
case 6259356u:goto L5f829c;
case 6259365u:goto L5f82a5;
case 6259370u:goto L5f82aa;
case 6259386u:goto L5f82ba;
case 6259394u:goto L5f82c2;
case 6259408u:goto L5f82d0;
case 6259608u:goto L5f8398;
case 6259613u:goto L5f839d;
case 6259632u:goto L5f83b0;
case 6259746u:goto L5f8422;
case 6259756u:goto L5f842c;
case 6259761u:goto L5f8431;
case 6259776u:goto L5f8440;
case 6259810u:goto L5f8462;
case 6259812u:goto L5f8464;
default:goto out_flags;}
L5f8170:steps+=12;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6259059u);r4=p;}
r3=LD(u32,4,(28u+r4),6259060u);
r0=LD(u32,4,(412u+r3),6259064u);
r1=LD(u32,4,(196u+r3),6259070u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6259076u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r3),6259079u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6259082u);
ST(u32,4,(8u+r4),r5,6259086u);
ST(u32,4,(20u+r4),r5,6259090u);
if(((sf^of)|zf))goto L5f8464;
L5f819c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6259100u);r4=p;}
r6=(44u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6259104u);r4=p;}
r7=(36u+r1);
ST(u32,4,(24u+r4),r6,6259108u);
L5f81a8:steps+=4;
r0=LD(u32,4,(0u+r7),6259112u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f824d;
L5f81b6:steps+=1;
{pc=LD(u32,4,(6259820u+(r0<<2)),6259126u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5f81bd:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6297216u,6259135u);
ST(u32,4,(20u+r4),r5,6259143u);
goto L5f8267;
L5f81d0:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6296080u,6259154u);
ST(u32,4,(20u+r4),r5,6259162u);
goto L5f8267;
L5f81e3:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6295280u,6259173u);
ST(u32,4,(20u+r4),r5,6259181u);
goto L5f8267;
L5f81f3:steps+=3;
r0=LD(u32,4,(68u+r3),6259187u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f823d;
L5f81fb:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f822a;
L5f8200:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f8217;
L5f8205:steps+=6;
r0=LD(u32,4,(0u+r3),6259205u);
ST(u32,4,(20u+r0),48u,6259207u);
r1=LD(u32,4,(0u+r3),6259214u);
r2=LD(u32,4,(0u+r1),6259216u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6259218u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6259221u,6259219u);r4=p;pc=t;goto out;}
L5f8215:steps+=1;
goto L5f8264;
L5f8217:steps+=4;
r5=2u;
ST(u32,4,(16u+r4),6297280u,6259228u);
ST(u32,4,(20u+r4),r5,6259236u);
goto L5f8267;
L5f822a:steps+=4;
r5=1u;
ST(u32,4,(16u+r4),6298640u,6259247u);
ST(u32,4,(20u+r4),r5,6259255u);
goto L5f8267;
L5f823d:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6299632u,6259263u);
ST(u32,4,(20u+r4),r5,6259271u);
goto L5f8267;
L5f824d:steps+=9;
r0=LD(u32,4,(0u+r3),6259277u);
ST(u32,4,(20u+r0),7u,6259279u);
r1=LD(u32,4,(0u+r3),6259286u);
r2=LD(u32,4,(0u+r7),6259288u);
ST(u32,4,(24u+r1),r2,6259290u);
r0=LD(u32,4,(0u+r3),6259293u);
r1=LD(u32,4,(0u+r0),6259295u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6259297u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6259300u,6259298u);r4=p;pc=t;goto out;}
L5f8264:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8267:steps+=4;
r2=LD(u32,4,(16u+r4),6259303u);
ST(u32,4,(4294967256u+r6),r2,6259307u);
{u32 x=LD(u8,1,(12u+r7),6259310u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8440;
L5f8278:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6259320u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8440;
L5f8280:steps+=3;
r6=LD(u32,4,(40u+r7),6259328u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8440;
L5f828b:steps+=5;
r0=LD(u32,4,(24u+r4),6259339u);
ST(u32,4,(0u+r0),r5,6259343u);
r0=r5;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f842c;
L5f829c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f839d;
L5f82a5:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f82c2;
L5f82aa:steps+=6;
r1=LD(u32,4,(0u+r3),6259370u);
ST(u32,4,(20u+r1),48u,6259372u);
r2=LD(u32,4,(0u+r3),6259379u);
r0=LD(u32,4,(0u+r2),6259381u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6259383u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6259386u,6259384u);r4=p;pc=t;goto out;}
L5f82ba:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f8440;
L5f82c2:steps+=4;
r1=LD(u32,4,(44u+r7),6259394u);
r2=(8u+r1);
r0=7258480u;
r1=(4u+r6);
L5f82d0:steps+=51;
r6=LD(u16,2,(4294967292u+r1),6259408u);
ST(u32,4,(32u+r4),r6,6259412u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6259422u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259422u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(7258544u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6259434u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259437u;if(X->exec(X->cpu,5,66602057859032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259437u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967278u+r1),6259440u);
ST(u32,4,(32u+r4),r6,6259444u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259448u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259452u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259455u;if(X->exec(X->cpu,17,70239902417272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259461u;if(X->exec(X->cpu,5,66602057859036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259461u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967280u+r1),6259464u);
ST(u32,4,(32u+r4),r6,6259468u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259472u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259476u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259479u;if(X->exec(X->cpu,17,70239902417280ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259485u;if(X->exec(X->cpu,5,66602057859040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259485u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967282u+r1),6259488u);
ST(u32,4,(32u+r4),r6,6259492u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259496u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259500u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259503u;if(X->exec(X->cpu,17,70239902417288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259509u;if(X->exec(X->cpu,5,66602057859044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259509u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967284u+r1),6259512u);
ST(u32,4,(32u+r4),r6,6259516u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259520u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259524u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259527u;if(X->exec(X->cpu,5,66602057859048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259527u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967286u+r1),6259530u);
ST(u32,4,(32u+r4),r6,6259534u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259538u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259542u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259545u;if(X->exec(X->cpu,17,70239902417304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259551u;if(X->exec(X->cpu,5,66602057859052ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259551u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967288u+r1),6259554u);
ST(u32,4,(32u+r4),r6,6259558u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259562u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259566u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259566u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259569u;if(X->exec(X->cpu,17,70239902417312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259575u;if(X->exec(X->cpu,5,66602057859056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259575u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967290u+r1),6259578u);
ST(u32,4,(32u+r4),r6,6259582u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6259586u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259590u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259593u;if(X->exec(X->cpu,17,70239902417320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6259599u;if(X->exec(X->cpu,5,66602057859060ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6259599u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6259408u;goto out_flags;}goto L5f82d0;}
L5f8398:steps+=1;
goto L5f8440;
L5f839d:steps+=6;
r0=LD(u32,4,(44u+r7),6259613u);
r1=(8u+r0);
r0=(4u+r6);
r2=7258354u;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L5f83b0:steps+=29;
r5=LD(u16,2,(4294967292u+r0),6259632u);
r3=(u32)(i32)(i16)(LD(u16,2,(4294967294u+r2),6259636u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967288u+r1),r3,6259652u);
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r2),6259655u));
r3=LD(u16,2,(4294967294u+r0),6259658u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967292u+r1),r3,6259674u);
r5=LD(u16,2,(0u+r0),6259677u);
r3=(u32)(i32)(i16)(LD(u16,2,(7258352u+r6+(r0<<0)),6259680u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r1),r3,6259700u);
r3=(u32)(i32)(i16)(LD(u16,2,(7258354u+r6+(r0<<0)),6259702u));
r5=LD(u16,2,(2u+r0),6259710u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4u+r1),r3,6259726u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(7258482u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6259632u;goto out_flags;}goto L5f83b0;}
L5f8422:steps+=3;
r5=LD(u32,4,(20u+r4),6259746u);
r3=LD(u32,4,(40u+r4),6259750u);
goto L5f8440;
L5f842c:steps+=2;
r1=LD(u32,4,(44u+r7),6259756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f8431:steps+=5;
r2=LD(u16,2,(0u+r6+(r0<<1)),6259761u);
ST(u32,4,(0u+r1+(r0<<2)),r2,6259765u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6259761u;goto out_flags;}goto L5f8431;}
L5f8440:steps+=9;
r0=LD(u32,4,(28u+r4),6259776u);
r6=LD(u32,4,(24u+r4),6259780u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r3),6259793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6259796u);
ST(u32,4,(24u+r4),r6,6259800u);
if((sf^of)){if(steps>=X->end){pc=6259112u;goto out_flags;}goto L5f81a8;}
L5f8462:steps+=2;
{u32 x=LD(u32,4,r4,6259810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6259811u);r4+=4;r6=x;}
L5f8464:steps+=4;
{u32 x=LD(u32,4,r4,6259812u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6259813u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6259817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6259856u:goto L5f8490;
case 6259869u:goto L5f849d;
case 6259897u:goto L5f84b9;
case 6259905u:goto L5f84c1;
case 6259920u:goto L5f84d0;
case 6259936u:goto L5f84e0;
case 6259959u:goto L5f84f7;
case 6259961u:goto L5f84f9;
default:goto out_flags;}
L5f8490:steps+=7;
r0=LD(u32,4,(4u+r6),6259856u);
r1=LD(u32,4,(0u+r0),6259859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6259861u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6259862u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6259864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6259866u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6259869u,6259867u);r4=p;pc=t;goto out;}
L5f849d:steps+=7;
ST(u32,4,(412u+r6),r0,6259869u);
ST(u32,4,(0u+r0),6259056u,6259875u);
r1=LD(u32,4,(196u+r6),6259881u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r6),6259892u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f84f9;
L5f84b9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6259897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6259898u);r4=p;}
r5=(80u+r1);
r3=(44u+r0);
L5f84c1:steps+=6;
r2=LD(u32,4,(4u+r6),6259905u);
r0=LD(u32,4,(0u+r2),6259908u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6259910u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6259915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6259917u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6259920u,6259918u);r4=p;pc=t;goto out;}
L5f84d0:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6259920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6259925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6259927u);r4=p;}
ST(u32,4,(0u+r5),r0,6259928u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6259936u,6259931u);r4=p;pc=t;goto out;}
L5f84e0:steps+=7;
ST(u32,4,(0u+r3),4294967295u,6259936u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r6),6259954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6259905u;goto out_flags;}goto L5f84c1;}
L5f84f7:steps+=2;
{u32 x=LD(u32,4,r4,6259959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6259960u);r4+=4;r3=x;}
L5f84f9:steps+=2;
{u32 x=LD(u32,4,r4,6259961u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6259962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6259968u:goto L5f8500;
default:goto out_flags;}
L5f8500:steps+=7;
r0=LD(u32,4,(4u+r4),6259968u);
r1=LD(u32,4,(416u+r0),6259972u);
r2=LD(u32,4,(276u+r0),6259978u);
ST(u32,4,(92u+r1),r2,6259984u);
r0=LD(u32,4,(96u+r0),6259987u);
ST(u32,4,(96u+r1),r0,6259990u);
{pc=LD(u32,4,r4,6259993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260000u:goto L5f8520;
case 6260025u:goto L5f8539;
case 6260042u:goto L5f854a;
case 6260048u:goto L5f8550;
case 6260081u:goto L5f8571;
case 6260100u:goto L5f8584;
case 6260107u:goto L5f858b;
case 6260123u:goto L5f859b;
case 6260125u:goto L5f859d;
case 6260141u:goto L5f85ad;
case 6260143u:goto L5f85af;
case 6260172u:goto L5f85cc;
case 6260198u:goto L5f85e6;
case 6260205u:goto L5f85ed;
default:goto out_flags;}
L5f8520:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260003u);r4=p;}
r7=LD(u32,4,(20u+r4),6260004u);
r5=LD(u32,4,(416u+r7),6260008u);
r0=LD(u32,4,(92u+r5),6260014u);
{u32 x=r0,y=(LD(u32,4,(276u+r7),6260017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f858b;
L5f8539:steps+=5;
r1=LD(u32,4,(196u+r7),6260025u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r7),6260033u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6260036u);
if(((sf^of)|zf))goto L5f8584;
L5f854a:steps+=2;
r6=(12u+r5);
r1=(0u+r1);
L5f8550:steps+=13;
r2=LD(u32,4,(88u+r6),6260048u);
r0=LD(u32,4,(28u+r4),6260051u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6260055u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(24u+r4),6260058u);
r0=LD(u32,4,(0u+r1+(r3<<2)),6260062u);
r1=(0u+r0+(r2<<2));
r2=LD(u32,4,(20u+r4),6260068u);
r0=LD(u32,4,(40u+r6),6260072u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6260076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260078u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6260081u,6260079u);r4=p;pc=t;goto out;}
L5f8571:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6260081u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6260081u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r7),6260095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6260048u;goto out_flags;}goto L5f8550;}
L5f8584:steps+=1;
ST(u32,4,(92u+r5),0u,6260100u);
L5f858b:steps+=5;
r6=LD(u32,4,(276u+r7),6260107u);
{u32 x=r6,y=(LD(u32,4,(92u+r5),6260113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(96u+r5),6260116u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f859d;
L5f859b:steps+=1;
r6=r0;
L5f859d:steps+=6;
r3=LD(u32,4,(40u+r4),6260125u);
r0=LD(u32,4,(0u+r3),6260129u);
r1=LD(u32,4,(44u+r4),6260131u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f85af;
L5f85ad:steps+=1;
r6=r1;
L5f85af:steps+=12;
r2=LD(u32,4,(36u+r4),6260143u);
r1=LD(u32,4,(420u+r7),6260147u);
r1=LD(u32,4,(4u+r1),6260153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260156u);r4=p;}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(92u+r5),6260160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260163u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260164u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260169u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6260172u,6260170u);r4=p;pc=t;goto out;}
L5f85cc:steps+=11;
{u32 x=LD(u32,4,(0u+r3),6260172u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6260172u);}
{u32 x=LD(u32,4,(96u+r5),6260174u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r5),z,6260174u);}
{u32 x=LD(u32,4,(92u+r5),6260177u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r5),z,6260177u);}
r5=LD(u32,4,(92u+r5),6260180u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(276u+r7),6260186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6260192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6260193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6260194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6260195u);r4+=4;r3=x;}
if((sf^of))goto L5f85ed;
L5f85e6:steps+=2;
r0=LD(u32,4,(12u+r4),6260198u);
{u32 x=LD(u32,4,(0u+r0),6260202u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6260202u);}
L5f85ed:steps+=1;
{pc=LD(u32,4,r4,6260205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f85f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260208u:goto L5f85f0;
default:goto out_flags;}
L5f85f0:steps+=4;
r0=LD(u32,4,(16u+r4),6260208u);
r1=LD(u32,4,(12u+r4),6260212u);
ST(u32,4,(0u+r0),r1,6260216u);
{pc=LD(u32,4,r4,6260218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260224u:goto L5f8600;
default:goto out_flags;}
L5f8600:steps+=3;
r0=LD(u32,4,(16u+r4),6260224u);
ST(u32,4,(0u+r0),0u,6260228u);
{pc=LD(u32,4,r4,6260234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260240u:goto L5f8610;
case 6260308u:goto L5f8654;
case 6260320u:goto L5f8660;
case 6260342u:goto L5f8676;
case 6260356u:goto L5f8684;
case 6260368u:goto L5f8690;
case 6260383u:goto L5f869f;
case 6260387u:goto L5f86a3;
case 6260391u:goto L5f86a7;
case 6260396u:goto L5f86ac;
case 6260419u:goto L5f86c3;
case 6260430u:goto L5f86ce;
case 6260453u:goto L5f86e5;
case 6260456u:goto L5f86e8;
default:goto out_flags;}
L5f8610:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(28u+r4),6260243u);
r2=LD(u32,4,(0u+r2),6260247u);
r1=LD(u32,4,(16u+r4),6260249u);
r0=LD(u32,4,(416u+r1),6260253u);
ST(u32,4,(0u+r4),r2,6260259u);
r2=LD(u32,4,(20u+r4),6260262u);
r2=LD(u32,4,(4u+r2),6260266u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(140u+r2),6260271u);
r2=LD(u8,1,(150u+r2),6260278u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260285u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(276u+r1),6260288u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6260294u);
ST(u32,4,(8u+r4),r2,6260298u);
if(((sf^of)|zf))goto L5f86e8;
L5f8654:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260309u);r4=p;}
r6=LD(u32,4,(36u+r4),6260310u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260314u);r4=p;}
ST(u32,4,(36u+r4),r6,6260315u);

L5f8660:steps+=8;
r6=LD(u32,4,(36u+r4),6260320u);
r5=LD(u32,4,(0u+r6),6260324u);
r6=LD(u32,4,(16u+r4),6260326u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6260330u);
r7=LD(u32,4,(92u+r1),6260333u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f86a7;
L5f8676:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6260342u)))<<0)&255u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r2>>0)&255u),6260350u);
if(((sf^of)|zf))goto L5f869f;
L5f8684:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260356u);r4=p;}
r0=LD(u32,4,(28u+r4),6260357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260362u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6260368u,6260363u);r4=p;pc=t;goto out;}
L5f8690:steps+=4;
r1=LD(u32,4,(44u+r4),6260368u);
r0=LD(u32,4,(56u+r4),6260372u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r4),6260379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f869f:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6260342u;goto out_flags;}goto L5f8676;}
L5f86a3:steps+=1;
r2=LD(u32,4,(20u+r4),6260387u);
L5f86a7:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f86ce;
L5f86ac:steps+=9;
r1=LD(u32,4,(92u+r1),6260396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6260399u);r4=p;}
r1=LD(u32,4,(20u+r4),6260400u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260407u);r4=p;}
r2=(1u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6260411u);r4=p;}
r0=r3;
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6260419u,6260414u);r4=p;pc=t;goto out;}
L5f86c3:steps+=3;
r1=LD(u32,4,(44u+r4),6260419u);
r0=LD(u32,4,(56u+r4),6260423u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f86ce:steps+=5;
r2=LD(u32,4,(20u+r4),6260430u);
{u32 x=LD(u32,4,(36u+r4),6260434u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6260434u);}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(276u+r1),6260441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6260320u;goto out_flags;}goto L5f8660;}
L5f86e5:steps+=3;
{u32 x=LD(u32,4,r4,6260453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6260454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6260455u);r4+=4;r5=x;}
L5f86e8:steps+=3;
{u32 x=LD(u32,4,r4,6260456u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6260460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f86f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260464u:goto L5f86f0;
case 6260487u:goto L5f8707;
case 6260498u:goto L5f8712;
case 6260512u:goto L5f8720;
case 6260531u:goto L5f8733;
case 6260535u:goto L5f8737;
case 6260549u:goto L5f8745;
case 6260550u:goto L5f8746;
default:goto out_flags;}
L5f86f0:steps+=9;
r0=LD(u32,4,(16u+r4),6260464u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260468u);r4=p;}
r3=LD(u32,4,(8u+r4),6260469u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260473u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(276u+r3),6260476u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260482u);r4=p;}
r7=LD(u32,4,(0u+r0),6260483u);
if(((sf^of)|zf))goto L5f8746;
L5f8707:steps+=4;
r2=LD(u32,4,(24u+r4),6260487u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,6260493u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260497u);r4=p;}
L5f8712:steps+=6;
r0=LD(u32,4,(0u+r7),6260498u);
r1=LD(u32,4,(92u+r3),6260500u);
r6=LD(u32,4,(0u+r2+(r7<<0)),6260503u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f8737;
L5f8720:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6260512u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6260514u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6260519u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6260512u;goto out_flags;}goto L5f8720;}
L5f8733:steps+=1;
r2=LD(u32,4,(32u+r4),6260531u);
L5f8737:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(276u+r3),6260541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6260498u;goto out_flags;}goto L5f8712;}
L5f8745:steps+=1;
{u32 x=LD(u32,4,r4,6260549u);r4+=4;r6=x;}
L5f8746:steps+=4;
{u32 x=LD(u32,4,r4,6260550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6260551u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6260552u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6260553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260560u:goto L5f8750;
case 6260583u:goto L5f8767;
case 6260592u:goto L5f8770;
case 6260610u:goto L5f8782;
case 6260629u:goto L5f8795;
case 6260648u:goto L5f87a8;
case 6260667u:goto L5f87bb;
case 6260668u:goto L5f87bc;
default:goto out_flags;}
L5f8750:steps+=9;
r0=LD(u32,4,(16u+r4),6260560u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260564u);r4=p;}
r3=LD(u32,4,(0u+r0),6260565u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260567u);r4=p;}
r5=LD(u32,4,(12u+r4),6260568u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260572u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(276u+r5),6260575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f87bc;
L5f8767:steps+=3;
r1=LD(u32,4,(24u+r4),6260583u);
ST(u32,4,(28u+r4),r1,6260587u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260591u);r4=p;}
L5f8770:steps+=7;
r0=LD(u32,4,(0u+r3+(r6<<2)),6260592u);
r1=LD(u32,4,(92u+r5),6260595u);
r2=LD(u32,4,(32u+r4),6260598u);
r7=LD(u32,4,(0u+r2),6260602u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f8795;
L5f8782:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6260610u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6260612u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6260617u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6260610u;goto out_flags;}goto L5f8782;}
L5f8795:steps+=8;
r0=LD(u32,4,(92u+r5),6260629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260632u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6260633u);r4=p;}
r2=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260638u);r4=p;}
r0=r6;
r1=r3;
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6260648u,6260643u);r4=p;pc=t;goto out;}
L5f87a8:steps+=5;
{u32 x=LD(u32,4,(44u+r4),6260648u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6260648u);}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(276u+r5),6260659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6260592u;goto out_flags;}goto L5f8770;}
L5f87bb:steps+=1;
{u32 x=LD(u32,4,r4,6260667u);r4+=4;r7=x;}
L5f87bc:steps+=4;
{u32 x=LD(u32,4,r4,6260668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6260669u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6260670u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6260671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f87c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260672u:goto L5f87c0;
case 6260698u:goto L5f87da;
case 6260720u:goto L5f87f0;
case 6260724u:goto L5f87f4;
case 6260772u:goto L5f8824;
case 6260817u:goto L5f8851;
case 6260861u:goto L5f887d;
case 6260863u:goto L5f887f;
default:goto out_flags;}
L5f87c0:steps+=8;
r1=LD(u32,4,(4u+r4),6260672u);
r0=LD(u32,4,(16u+r4),6260676u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260680u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(276u+r1),6260683u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260689u);r4=p;}
r5=LD(u32,4,(0u+r0),6260690u);
if(((sf^of)|zf))goto L5f887f;
L5f87da:steps+=6;
r0=LD(u32,4,(20u+r4),6260698u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260702u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260705u);r4=p;}
ST(u32,4,(32u+r4),r0,6260706u);
goto L5f87f4;
L5f87f0:steps+=1;
r0=LD(u32,4,(32u+r4),6260720u);
L5f87f4:steps+=16;
r1=LD(u32,4,(0u+r0+(r5<<0)),6260724u);
r2=LD(u8,1,(0u+r1),6260727u);
r0=LD(u32,4,(0u+r5),6260730u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6260733u);
r6=LD(u8,1,(1u+r1),6260735u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r2+(r2<<1));
r2=(2u+r2+(r6<<0));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6260755u);
r2=LD(u32,4,(24u+r4),6260757u);
r6=LD(u32,4,(40u+r2),6260761u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L5f8851;
L5f8824:steps+=15;
r2=LD(u8,1,(0u+r1),6260772u);
r7=(0u+r2+(r2<<1));
r2=LD(u8,1,(4294967295u+r1),6260778u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(1u+r2+(r7<<0));
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6260792u);
r2=LD(u8,1,(0u+r1),6260794u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(2u+r2+(r7<<0));
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6260807u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6260772u;goto out_flags;}goto L5f8824;}
L5f8851:steps+=12;
r2=LD(u8,1,(0u+r1),6260817u);
r1=LD(u8,1,(4294967295u+r1),6260820u);
r6=(0u+r2+(r2<<1));
r1=(1u+r1+(r6<<0));
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r0),((r1>>0)&255u),6260834u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6260836u);
r2=LD(u32,4,(20u+r4),6260839u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(276u+r2),6260849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6260720u;goto out_flags;}goto L5f87f0;}
L5f887d:steps+=2;
{u32 x=LD(u32,4,r4,6260861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6260862u);r4+=4;r6=x;}
L5f887f:steps+=3;
{u32 x=LD(u32,4,r4,6260863u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6260864u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6260865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260880u:goto L5f8890;
case 6260911u:goto L5f88af;
case 6260928u:goto L5f88c0;
case 6260934u:goto L5f88c6;
case 6260940u:goto L5f88cc;
case 6260945u:goto L5f88d1;
case 6260948u:goto L5f88d4;
case 6261049u:goto L5f8939;
case 6261056u:goto L5f8940;
case 6261115u:goto L5f897b;
case 6261168u:goto L5f89b0;
case 6261191u:goto L5f89c7;
case 6261195u:goto L5f89cb;
default:goto out_flags;}
L5f8890:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(32u+r4),6260883u);
r1=LD(u32,4,(0u+r0),6260887u);
r2=LD(u32,4,(20u+r4),6260889u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(276u+r2),6260895u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6260901u);
if(((sf^of)|zf))goto L5f89cb;
L5f88af:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260911u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260913u);r4=p;}
r6=LD(u32,4,(40u+r4),6260914u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260918u);r4=p;}
ST(u32,4,(48u+r4),r6,6260919u);
goto L5f88c0;
L5f88c0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6260930u);
L5f88c6:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),6260936u);
if(!zf)goto L5f88d1;
L5f88cc:steps+=2;
r7=LD(u32,4,(4294967292u+r6),6260940u);
goto L5f88d4;
L5f88d1:steps+=1;
r7=LD(u32,4,(4u+r6),6260945u);
L5f88d4:steps+=32;
r6=LD(u8,1,(0u+r5),6260948u);
r2=LD(u8,1,(0u+r7),6260952u);
r1=LD(u32,4,(28u+r4),6260955u);
r1=LD(u32,4,(0u+r1+(r0<<2)),6260959u);
r3=LD(u32,4,(40u+r4),6260962u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r0,6260972u);
r0=LD(u8,1,(0u+r5),6260976u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(1u+r7),6260985u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(8u+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6261007u);
r2=(0u+r0+(r6<<1));
r2=(7u+r6+(r2<<0));
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6261022u);
r3=LD(u32,4,(40u+r3),6261024u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
r6=r0;
ST(u32,4,(16u+r4),r3,6261043u);
if(zf)goto L5f897b;
L5f8939:steps+=1;
r4=(0u+r4);
L5f8940:steps+=20;
r0=LD(u8,1,(0u+r5),6261056u);
r3=LD(u8,1,(0u+r7),6261060u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r6+(r6<<1));
r2=(8u+r3+(r2<<0));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6261078u);
r2=(0u+r6+(r6<<1));
r2=(7u+r2+(r0<<0));
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6261093u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6261104u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6261104u);}
r2=r6;
r6=r0;
if(!zf){if(steps>=X->end){pc=6261056u;goto out_flags;}goto L5f8940;}
L5f897b:steps+=14;
r6=LD(u32,4,(48u+r4),6261115u);
r2=(0u+r2+(r0<<1));
r2=(8u+r0+(r2<<0));
r0=(7u+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6261139u);
ST(u8,1,(1u+r1),((r0>>0)&255u),6261141u);
r1=LD(u32,4,(20u+r4),6261144u);
r0=LD(u32,4,(24u+r4),6261148u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6261158u);
if((sf^of)){if(steps>=X->end){pc=6260934u;goto out_flags;}goto L5f88c6;}
L5f89b0:steps+=5;
r1=LD(u32,4,(36u+r4),6261168u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r1),6261175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6261181u);
if((sf^of)){if(steps>=X->end){pc=6260928u;goto out_flags;}goto L5f88c0;}
L5f89c7:steps+=4;
{u32 x=LD(u32,4,r4,6261191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6261192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6261193u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6261194u);r4+=4;r3=x;}
L5f89cb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6261198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f89d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6261200u:goto L5f89d0;
case 6261220u:goto L5f89e4;
case 6261261u:goto L5f8a0d;
case 6261277u:goto L5f8a1d;
case 6261280u:goto L5f8a20;
case 6261286u:goto L5f8a26;
case 6261300u:goto L5f8a34;
case 6261305u:goto L5f8a39;
case 6261329u:goto L5f8a51;
case 6261344u:goto L5f8a60;
case 6261402u:goto L5f8a9a;
case 6261413u:goto L5f8aa5;
case 6261421u:goto L5f8aad;
case 6261425u:goto L5f8ab1;
case 6261436u:goto L5f8abc;
case 6261442u:goto L5f8ac2;
case 6261446u:goto L5f8ac6;
case 6261453u:goto L5f8acd;
case 6261459u:goto L5f8ad3;
case 6261470u:goto L5f8ade;
case 6261478u:goto L5f8ae6;
case 6261482u:goto L5f8aea;
case 6261491u:goto L5f8af3;
case 6261498u:goto L5f8afa;
case 6261504u:goto L5f8b00;
case 6261520u:goto L5f8b10;
case 6261528u:goto L5f8b18;
case 6261541u:goto L5f8b25;
case 6261552u:goto L5f8b30;
case 6261586u:goto L5f8b52;
case 6261602u:goto L5f8b62;
case 6261605u:goto L5f8b65;
case 6261626u:goto L5f8b7a;
case 6261638u:goto L5f8b86;
case 6261644u:goto L5f8b8c;
case 6261670u:goto L5f8ba6;
case 6261671u:goto L5f8ba7;
default:goto out_flags;}
L5f89d0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r7),6261203u);
r1=LD(u32,4,(0u+r0),6261206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261208u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6261209u);r4=p;}
{u32 x=160u,p=r4-4;ST(u32,4,p,x,6261210u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6261215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261217u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6261220u,6261218u);r4=p;pc=t;goto out;}
L5f89e4:steps+=9;
r3=r0;
ST(u32,4,(416u+r7),r3,6261222u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r3),6259968u,6261231u);
ST(u32,4,(4u+r3),6260000u,6261237u);
ST(u8,1,(8u+r3),0u,6261244u);
{u32 x=LD(u8,1,(266u+r7),6261248u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,6261255u);
if(zf)goto L5f8a20;
L5f8a0d:steps+=6;
r2=LD(u32,4,(0u+r7),6261261u);
ST(u32,4,(20u+r2),25u,6261263u);
r0=LD(u32,4,(0u+r7),6261270u);
r1=LD(u32,4,(0u+r0),6261272u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261274u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6261277u,6261275u);r4=p;pc=t;goto out;}
L5f8a1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8a20:steps+=2;
{u32 x=LD(u8,1,(72u+r7),6261280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8a34;
L5f8a26:steps+=3;
{u32 x=LD(u32,4,(280u+r7),6261286u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),1u,6261293u);
if(!((sf^of)|zf))goto L5f8a39;
L5f8a34:steps+=1;
ST(u8,1,(11u+r4),0u,6261300u);
L5f8a39:steps+=4;
{u32 x=LD(u32,4,(36u+r7),6261305u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(196u+r7),6261309u);
ST(u32,4,(12u+r4),0u,6261315u);
if(((sf^of)|zf))goto L5f8ba7;
L5f8a51:steps+=4;
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261335u);r4=p;}
goto L5f8a60;
L5f8a60:steps+=18;
r1=LD(u32,4,(0u+r5),6261344u);
r0=LD(u32,4,(4294967268u+r5),6261347u);
r6=LD(u32,4,(280u+r7),6261350u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6261360u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6261360u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,6261362u);
r0=LD(u32,4,(4294967272u+r5),6261366u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6261373u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6261373u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(276u+r7),6261375u);
ST(u32,4,(24u+r4),r2,6261381u);
r1=r0;
r0=LD(u32,4,(272u+r7),6261387u);
ST(u32,4,(48u+r3),r1,6261393u);
{u32 x=LD(u8,1,(12u+r5),6261396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8aa5;
L5f8a9a:steps+=2;
ST(u32,4,(0u+r3),6260224u,6261402u);
goto L5f8b8c;
L5f8aa5:steps+=3;
r6=LD(u32,4,(20u+r4),6261413u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8abc;
L5f8aad:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8abc;
L5f8ab1:steps+=2;
ST(u32,4,(0u+r3),6260208u,6261425u);
goto L5f8b8c;
L5f8abc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8b18;
L5f8ac2:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8ae6;
L5f8ac6:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6261446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8ade;
L5f8acd:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6261453u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f8ade;
L5f8ad3:steps+=2;
ST(u32,4,(0u+r3),6260672u,6261459u);
goto L5f8b65;
L5f8ade:steps+=2;
ST(u32,4,(0u+r3),6260464u,6261470u);
goto L5f8b65;
L5f8ae6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8b18;
L5f8aea:steps+=3;
r2=(0u+r1+(r1<<0));
{u32 x=r2,y=(LD(u32,4,(24u+r4),6261485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8b18;
L5f8af3:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6261491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8b10;
L5f8afa:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6261498u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f8b10;
L5f8b00:steps+=4;
r0=LD(u32,4,(28u+r4),6261504u);
ST(u32,4,(0u+r3),6260880u,6261508u);
ST(u8,1,(8u+r0),1u,6261514u);
goto L5f8b65;
L5f8b10:steps+=2;
ST(u32,4,(0u+r3),6260560u,6261520u);
goto L5f8b65;
L5f8b18:steps+=5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6261529u;if(X->exec(X->cpu,21,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6261529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6261535u);
if(!zf)goto L5f8b52;
L5f8b25:steps+=5;
r0=LD(u32,4,(24u+r4),6261541u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6261546u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6261546u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8b52;
L5f8b30:steps+=7;
r6=LD(u32,4,(16u+r4),6261552u);
r1=LD(u32,4,(28u+r4),6261556u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6261560u)))<<0)&255u);
ST(u32,4,(0u+r3),6260240u,6261564u);
ST(u8,1,(140u+r6+(r1<<0)),((r2>>0)&255u),6261570u);
ST(u8,1,(150u+r6+(r1<<0)),((r0>>0)&255u),6261577u);
goto L5f8b65;
L5f8b52:steps+=6;
r0=LD(u32,4,(0u+r7),6261586u);
ST(u32,4,(20u+r0),38u,6261588u);
r1=LD(u32,4,(0u+r7),6261595u);
r2=LD(u32,4,(0u+r1),6261597u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261599u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6261602u,6261600u);r4=p;pc=t;goto out;}
L5f8b62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8b65:steps+=5;
r1=LD(u32,4,(276u+r7),6261605u);
r6=LD(u32,4,(272u+r7),6261611u);
r0=LD(u32,4,(92u+r7),6261617u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261620u);r4=p;}
{u32 t=6189632u,p=r4-4;ST(u32,4,p,6261626u,6261621u);r4=p;pc=t;goto out;}
L5f8b7a:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261626u);r4=p;}
r0=LD(u32,4,(4u+r7),6261627u);
r2=LD(u32,4,(8u+r0),6261630u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6261633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261635u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6261638u,6261636u);r4=p;pc=t;goto out;}
L5f8b86:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967256u+r3),r0,6261641u);
L5f8b8c:steps+=7;
r0=LD(u32,4,(16u+r4),6261644u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r7),6261657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6261660u);
if((sf^of)){if(steps>=X->end){pc=6261344u;goto out_flags;}goto L5f8a60;}
L5f8ba6:steps+=1;
{u32 x=LD(u32,4,r4,6261670u);r4+=4;r6=x;}
L5f8ba7:steps+=4;
{u32 x=LD(u32,4,r4,6261671u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6261672u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6261676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6261680u:goto L5f8bb0;
case 6261724u:goto L5f8bdc;
case 6261732u:goto L5f8be4;
case 6261742u:goto L5f8bee;
case 6261747u:goto L5f8bf3;
case 6261749u:goto L5f8bf5;
case 6261756u:goto L5f8bfc;
case 6261758u:goto L5f8bfe;
case 6261760u:goto L5f8c00;
case 6261770u:goto L5f8c0a;
case 6261781u:goto L5f8c15;
case 6261783u:goto L5f8c17;
case 6261792u:goto L5f8c20;
case 6261796u:goto L5f8c24;
case 6261856u:goto L5f8c60;
case 6261859u:goto L5f8c63;
case 6261875u:goto L5f8c73;
case 6261888u:goto L5f8c80;
case 6261915u:goto L5f8c9b;
case 6261921u:goto L5f8ca1;
case 6261954u:goto L5f8cc2;
case 6261957u:goto L5f8cc5;
case 6261971u:goto L5f8cd3;
case 6261995u:goto L5f8ceb;
case 6262024u:goto L5f8d08;
case 6262027u:goto L5f8d0b;
case 6262048u:goto L5f8d20;
case 6262076u:goto L5f8d3c;
case 6262086u:goto L5f8d46;
case 6262094u:goto L5f8d4e;
case 6262098u:goto L5f8d52;
case 6262107u:goto L5f8d5b;
case 6262116u:goto L5f8d64;
case 6262120u:goto L5f8d68;
case 6262129u:goto L5f8d71;
case 6262136u:goto L5f8d78;
case 6262148u:goto L5f8d84;
case 6262160u:goto L5f8d90;
case 6262169u:goto L5f8d99;
case 6262178u:goto L5f8da2;
case 6262195u:goto L5f8db3;
case 6262197u:goto L5f8db5;
case 6262214u:goto L5f8dc6;
case 6262225u:goto L5f8dd1;
case 6262228u:goto L5f8dd4;
case 6262260u:goto L5f8df4;
case 6262262u:goto L5f8df6;
default:goto out_flags;}
L5f8bb0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261683u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6261684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261685u);r4=p;}
r6=LD(u32,4,(28u+r4),6261686u);
r0=LD(u32,4,(364u+r6),6261690u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261703u);r4=p;}
r7=LD(u32,4,(408u+r6),6261704u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6261714u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6261718u);
if(zf)goto L5f8be4;
L5f8bdc:steps+=2;
{u32 x=LD(u32,4,(368u+r6),6261724u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L5f8bfc;
L5f8be4:steps+=3;
r2=LD(u32,4,(368u+r6),6261732u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f8bf3;
L5f8bee:steps+=2;
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f8bf5;
L5f8bf3:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L5f8bf5:steps+=1;
{u32 x=LD(u32,4,(292u+r6),6261749u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5f8bfc:steps+=1;
if(zf)goto L5f8c00;
L5f8bfe:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L5f8c00:steps+=3;
r0=LD(u32,4,(372u+r6),6261760u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8c17;
L5f8c0a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(376u+r6),6261773u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8c17;
L5f8c15:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L5f8c17:steps+=2;
{u32 x=LD(u32,4,(376u+r6),6261783u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f8c24;
L5f8c20:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8c63;
L5f8c24:steps+=18;
r0=LD(u32,4,(0u+r6),6261796u);
ST(u32,4,(20u+r0),16u,6261798u);
r1=LD(u32,4,(0u+r6),6261805u);
r2=LD(u32,4,(364u+r6),6261807u);
ST(u32,4,(24u+r1),r2,6261813u);
r0=LD(u32,4,(0u+r6),6261816u);
r1=LD(u32,4,(368u+r6),6261818u);
ST(u32,4,(28u+r0),r1,6261824u);
r2=LD(u32,4,(0u+r6),6261827u);
r0=LD(u32,4,(372u+r6),6261829u);
ST(u32,4,(32u+r2),r0,6261835u);
r1=LD(u32,4,(0u+r6),6261838u);
r2=LD(u32,4,(376u+r6),6261840u);
ST(u32,4,(36u+r1),r2,6261846u);
r0=LD(u32,4,(0u+r6),6261849u);
r1=LD(u32,4,(0u+r0),6261851u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261853u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6261856u,6261854u);r4=p;pc=t;goto out;}
L5f8c60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8c63:steps+=3;
{u32 x=LD(u32,4,(292u+r6),6261859u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6261865u);
if(((sf^of)|zf))goto L5f8d46;
L5f8c73:steps+=3;
r2=(296u+r6);
ST(u32,4,(20u+r4),r2,6261881u);
r1=(0u+r1);
L5f8c80:steps+=8;
r0=LD(u32,4,(20u+r4),6261888u);
r1=LD(u32,4,(0u+r0),6261892u);
r3=LD(u32,4,(4u+r1),6261894u);
r5=r3;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(140u+r6),6261902u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(32u+r4),6261908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8cc5;
L5f8c9b:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6261915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f8cc5;
L5f8ca1:steps+=11;
r2=LD(u32,4,(0u+r6),6261921u);
ST(u32,4,(20u+r2),115u,6261923u);
r0=LD(u32,4,(0u+r6),6261930u);
ST(u32,4,(24u+r0),r3,6261932u);
r1=LD(u32,4,(0u+r6),6261935u);
ST(u32,4,(28u+r1),0u,6261937u);
r2=LD(u32,4,(0u+r6),6261944u);
r0=LD(u32,4,(4u+r2),6261946u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6261949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261951u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6261954u,6261952u);r4=p;pc=t;goto out;}
L5f8cc2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8cc5:steps+=3;
r7=LD(u32,4,(364u+r6),6261957u);
{u32 x=r7,y=(LD(u32,4,(368u+r6),6261963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f8d20;
L5f8cd3:steps+=8;
r0=LD(u32,4,(0u+r5+(r7<<2)),6261971u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(372u+r6),6261987u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8d0b;
L5f8ceb:steps+=11;
r2=LD(u32,4,(0u+r6),6261995u);
ST(u32,4,(20u+r2),115u,6261997u);
r0=LD(u32,4,(0u+r6),6262004u);
ST(u32,4,(24u+r0),r3,6262006u);
r1=LD(u32,4,(0u+r6),6262009u);
ST(u32,4,(28u+r1),r7,6262011u);
r2=LD(u32,4,(0u+r6),6262014u);
r0=LD(u32,4,(4u+r2),6262016u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6262019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262021u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6262024u,6262022u);r4=p;pc=t;goto out;}
L5f8d08:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8d0b:steps+=5;
r1=LD(u32,4,(376u+r6),6262027u);
ST(u32,4,(0u+r5+(r7<<2)),r1,6262033u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(368u+r6),6262040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6261971u;goto out_flags;}goto L5f8cd3;}
L5f8d20:steps+=6;
r0=LD(u32,4,(16u+r4),6262048u);
{u32 x=LD(u32,4,(20u+r4),6262052u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6262052u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6262060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6262066u);
if((sf^of)){if(steps>=X->end){pc=6261888u;goto out_flags;}goto L5f8c80;}
L5f8d3c:steps+=3;
r7=LD(u32,4,(24u+r4),6262076u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(32u+r4),6262080u)))<<0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5f8d46:steps+=2;
{u32 x=LD(u32,4,(372u+r6),6262086u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8d64;
L5f8d4e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8d5b;
L5f8d52:steps+=2;
ST(u32,4,(4u+r7),6262448u,6262098u);
goto L5f8d78;
L5f8d5b:steps+=2;
ST(u32,4,(4u+r7),6263040u,6262107u);
goto L5f8d78;
L5f8d64:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8d71;
L5f8d68:steps+=2;
ST(u32,4,(4u+r7),6263616u,6262120u);
goto L5f8d78;
L5f8d71:steps+=1;
ST(u32,4,(4u+r7),6263856u,6262129u);
L5f8d78:steps+=3;
{u32 x=LD(u32,4,(292u+r6),6262136u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6262142u);
if(((sf^of)|zf))goto L5f8df6;
L5f8d84:steps+=3;
r5=(24u+r7);
r3=(296u+r6);
r1=(0u+r1);
L5f8d90:steps+=3;
{u32 x=LD(u8,1,(32u+r4),6262160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),6262165u);
if(zf)goto L5f8db5;
L5f8d99:steps+=2;
{u32 x=LD(u32,4,(372u+r6),6262169u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8dd4;
L5f8da2:steps+=6;
r1=LD(u32,4,(20u+r0),6262178u);
r2=(44u+r7+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262185u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6262186u);r4=p;}
r2=r6;
{u32 t=6253488u,p=r4-4;ST(u32,4,p,6262195u,6262190u);r4=p;pc=t;goto out;}
L5f8db3:steps+=1;
goto L5f8dd1;
L5f8db5:steps+=6;
r1=LD(u32,4,(24u+r0),6262197u);
r7=(44u+r7+(r1<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262204u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6262205u);r4=p;}
r2=r6;
{u32 t=6253488u,p=r4-4;ST(u32,4,p,6262214u,6262209u);r4=p;pc=t;goto out;}
L5f8dc6:steps+=4;
r0=LD(u32,4,(0u+r7),6262214u);
r1=LD(u32,4,(32u+r4),6262216u);
ST(u32,4,(60u+r1),r0,6262220u);
r7=r1;
L5f8dd1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f8dd4:steps+=8;
r0=LD(u32,4,(16u+r4),6262228u);
ST(u32,4,(0u+r5),0u,6262232u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6262248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6262254u);
if((sf^of)){if(steps>=X->end){pc=6262160u;goto out_flags;}goto L5f8d90;}
L5f8df4:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5f8df6:steps+=12;
ST(u32,4,(16u+r7),r5,6262262u);
ST(u32,4,(12u+r7),r5,6262265u);
ST(u32,4,(20u+r7),r5,6262268u);
ST(u8,1,(8u+r7),0u,6262271u);
r2=LD(u32,4,(252u+r6),6262275u);
ST(u32,4,(40u+r7),r2,6262281u);
{u32 x=LD(u32,4,r4,6262284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6262285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6262286u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6262287u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6262291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6262304u:goto L5f8e20;
case 6262351u:goto L5f8e4f;
case 6262358u:goto L5f8e56;
case 6262360u:goto L5f8e58;
case 6262370u:goto L5f8e62;
case 6262384u:goto L5f8e70;
case 6262404u:goto L5f8e84;
case 6262429u:goto L5f8e9d;
case 6262433u:goto L5f8ea1;
default:goto out_flags;}
L5f8e20:steps+=14;
r1=LD(u32,4,(404u+r6),6262304u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262310u);r4=p;}
r7=LD(u32,4,(408u+r6),6262311u);
r0=LD(u32,4,(16u+r7),6262317u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r1),6262329u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6262329u);}
ST(u32,4,(16u+r7),0u,6262332u);
r0=LD(u32,4,(404u+r6),6262339u);
r1=LD(u32,4,(8u+r0),6262345u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262348u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6262351u,6262349u);r4=p;pc=t;goto out;}
L5f8e4f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8e58;
L5f8e56:steps+=2;
{u32 x=LD(u32,4,r4,6262358u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6262359u);r4+=4;goto out;}
L5f8e58:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(292u+r6),6262362u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f8e84;
L5f8e62:steps+=2;
r1=(24u+r7);
goto L5f8e70;
L5f8e70:steps+=5;
ST(u32,4,(0u+r1),0u,6262384u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6262396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6262384u;goto out_flags;}goto L5f8e70;}
L5f8e84:steps+=5;
ST(u32,4,(20u+r7),0u,6262404u);
r2=LD(u32,4,(252u+r6),6262411u);
ST(u32,4,(40u+r7),r2,6262417u);
{u32 x=LD(u32,4,(380u+r6),6262420u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8ea1;
L5f8e9d:steps+=1;
ST(u8,1,(8u+r7),0u,6262429u);
L5f8ea1:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6262435u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6262436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f8eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6262448u:goto L5f8eb0;
case 6262482u:goto L5f8ed2;
case 6262488u:goto L5f8ed8;
case 6262493u:goto L5f8edd;
case 6262497u:goto L5f8ee1;
case 6262503u:goto L5f8ee7;
case 6262515u:goto L5f8ef3;
case 6262601u:goto L5f8f49;
case 6262611u:goto L5f8f53;
case 6262659u:goto L5f8f83;
case 6262673u:goto L5f8f91;
case 6262684u:goto L5f8f9c;
case 6262701u:goto L5f8fad;
case 6262708u:goto L5f8fb4;
case 6262736u:goto L5f8fd0;
case 6262748u:goto L5f8fdc;
case 6262753u:goto L5f8fe1;
case 6262770u:goto L5f8ff2;
case 6262783u:goto L5f8fff;
case 6262795u:goto L5f900b;
case 6262799u:goto L5f900f;
case 6262803u:goto L5f9013;
case 6262816u:goto L5f9020;
case 6262827u:goto L5f902b;
case 6262839u:goto L5f9037;
case 6262872u:goto L5f9058;
case 6262883u:goto L5f9063;
case 6262885u:goto L5f9065;
case 6262942u:goto L5f909e;
case 6263002u:goto L5f90da;
case 6263016u:goto L5f90e8;
default:goto out_flags;}
L5f8eb0:steps+=9;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262451u);r4=p;}
r6=LD(u32,4,(72u+r4),6262452u);
{u32 x=LD(u32,4,(252u+r6),6262456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(376u+r6),6262463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262469u);r4=p;}
r7=LD(u32,4,(408u+r6),6262470u);
ST(u32,4,(24u+r4),r0,6262476u);
if(zf)goto L5f8ee7;
L5f8ed2:steps+=2;
{u32 x=LD(u32,4,(40u+r7),6262482u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8ee7;
L5f8ed8:steps+=1;
{u32 t=6262304u,p=r4-4;ST(u32,4,p,6262493u,6262488u);r4=p;pc=t;goto out;}
L5f8edd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f8ee7;
L5f8ee1:steps+=4;
{u32 x=LD(u32,4,r4,6262497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6262498u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6262502u);r4+=4;goto out;}
L5f8ee7:steps+=4;
{u32 x=LD(u8,1,(8u+r7),6262503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6262507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6262508u);r4=p;}
if(!zf)goto L5f90da;
L5f8ef3:steps+=22;
{u32 x=LD(u32,4,(320u+r6),6262515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r6),6262522u);
r1=LD(u32,4,(0u+r0),6262525u);
r2=LD(u32,4,(4u+r0),6262527u);
r5=LD(u32,4,(12u+r7),6262530u);
r0=LD(u32,4,(16u+r7),6262533u);
ST(u32,4,(40u+r4),r1,6262536u);
r1=LD(u32,4,(20u+r7),6262540u);
ST(u32,4,(44u+r4),r2,6262543u);
r2=LD(u32,4,(24u+r7),6262547u);
ST(u32,4,(60u+r4),r1,6262550u);
r1=LD(u32,4,(28u+r7),6262554u);
ST(u32,4,(64u+r4),r2,6262557u);
r2=LD(u32,4,(32u+r7),6262561u);
ST(u32,4,(68u+r4),r1,6262564u);
r1=LD(u32,4,(36u+r7),6262568u);
ST(u32,4,(56u+r4),r6,6262571u);
ST(u32,4,(84u+r4),r5,6262575u);
ST(u32,4,(72u+r4),r2,6262579u);
ST(u32,4,(76u+r4),r1,6262583u);
ST(u32,4,(16u+r4),0u,6262587u);
if(((sf^of)|zf))goto L5f909e;
L5f8f49:steps+=2;
r2=(324u+r6);
ST(u32,4,(20u+r4),r2,6262607u);
L5f8f53:steps+=13;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),6262614u);
r1=LD(u32,4,(88u+r4),6262618u);
r1=LD(u32,4,(0u+r1+(r2<<2)),6262622u);
r2=LD(u32,4,(20u+r4),6262625u);
ST(u32,4,(36u+r4),r1,6262629u);
r1=LD(u32,4,(0u+r2),6262633u);
ST(u32,4,(28u+r4),r1,6262635u);
r1=LD(u32,4,(296u+r6+(r1<<2)),6262639u);
r2=LD(u32,4,(20u+r1),6262646u);
r1=LD(u32,4,(44u+r7+(r2<<2)),6262649u);
ST(u32,4,(24u+r4),r1,6262653u);
if(!(sf^of))goto L5f8fb4;
L5f8f83:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6262659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262661u);r4=p;}
r2=(48u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6262666u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262667u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6262673u,6262668u);r4=p;pc=t;goto out;}
L5f8f91:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f90e8;
L5f8f9c:steps+=5;
r0=LD(u32,4,(52u+r4),6262684u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(48u+r4),6262691u);
ST(u32,4,(84u+r4),r5,6262695u);
if(!(sf^of))goto L5f8fb4;
L5f8fad:steps+=2;
r1=1u;
goto L5f8fe1;
L5f8fb4:steps+=8;
r2=LD(u32,4,(24u+r4),6262708u);
r1=(4294967288u+r0);
r3=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(144u+r2+(r3<<2)),6262725u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f8fdc;
L5f8fd0:steps+=3;
r3=LD(u8,1,(1168u+r3+(r2<<0)),6262736u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f900b;
L5f8fdc:steps+=1;
r1=9u;
L5f8fe1:steps+=6;
r2=LD(u32,4,(24u+r4),6262753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262757u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262762u);r4=p;}
r2=r5;
{u32 t=6254528u,p=r4-4;ST(u32,4,p,6262770u,6262765u);r4=p;pc=t;goto out;}
L5f8ff2:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f90e8;
L5f8fff:steps+=3;
r5=LD(u32,4,(48u+r4),6262783u);
r0=LD(u32,4,(52u+r4),6262787u);
ST(u32,4,(84u+r4),r5,6262791u);
L5f900b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9065;
L5f900f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f9037;
L5f9013:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6262803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262804u);r4=p;}
r0=(48u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6262809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262810u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6262816u,6262811u);r4=p;pc=t;goto out;}
L5f9020:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f90e8;
L5f902b:steps+=3;
r5=LD(u32,4,(48u+r4),6262827u);
r0=LD(u32,4,(52u+r4),6262831u);
ST(u32,4,(84u+r4),r5,6262835u);
L5f9037:steps+=11;
r1=r3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(7258224u+(r3<<2)),6262859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(84u+r4),6262866u);
if(!(sf^of))goto L5f9063;
L5f9058:steps+=3;
r3=LD(u32,4,(7258288u+(r3<<2)),6262872u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5f9065;
L5f9063:steps+=1;
r3=r2;
L5f9065:steps+=14;
r1=LD(u32,4,(28u+r4),6262885u);
{u32 x=LD(u32,4,(64u+r4+(r1<<2)),6262889u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4+(r1<<2)),z,6262889u);}
r3=LD(u32,4,(64u+r4+(r1<<2)),6262893u);
{u32 x=LD(u32,4,(20u+r4),6262897u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6262897u);}
r1=(64u+r4+(r1<<2));
r1=LD(u32,4,(32u+r4),6262906u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(36u+r4),6262912u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),6262916u);
r1=LD(u32,4,(16u+r4),6262919u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(320u+r6),6262926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6262932u);
if((sf^of)){if(steps>=X->end){pc=6262611u;goto out_flags;}goto L5f8f53;}
L5f909e:steps+=18;
r2=LD(u32,4,(24u+r6),6262942u);
r1=LD(u32,4,(40u+r4),6262945u);
ST(u32,4,(0u+r2),r1,6262949u);
r2=LD(u32,4,(24u+r6),6262951u);
r1=LD(u32,4,(44u+r4),6262954u);
ST(u32,4,(4u+r2),r1,6262958u);
r2=LD(u32,4,(60u+r4),6262961u);
r1=LD(u32,4,(68u+r4),6262965u);
ST(u32,4,(20u+r7),r2,6262969u);
r2=LD(u32,4,(72u+r4),6262972u);
ST(u32,4,(16u+r7),r0,6262976u);
r0=LD(u32,4,(64u+r4),6262979u);
ST(u32,4,(24u+r7),r0,6262983u);
r0=LD(u32,4,(76u+r4),6262986u);
ST(u32,4,(28u+r7),r1,6262990u);
ST(u32,4,(32u+r7),r2,6262993u);
ST(u32,4,(12u+r7),r5,6262996u);
ST(u32,4,(36u+r7),r0,6262999u);
L5f90da:steps+=8;
{u32 x=LD(u32,4,(40u+r7),6263002u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r7),z,6263002u);}
{u32 x=LD(u32,4,r4,6263006u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263007u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6263008u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6263011u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263015u);r4+=4;goto out;}
L5f90e8:steps+=7;
{u32 x=LD(u32,4,r4,6263016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263017u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6263018u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6263021u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6263040u:goto L5f9100;
case 6263089u:goto L5f9131;
case 6263095u:goto L5f9137;
case 6263102u:goto L5f913e;
case 6263106u:goto L5f9142;
case 6263113u:goto L5f9149;
case 6263124u:goto L5f9154;
case 6263135u:goto L5f915f;
case 6263155u:goto L5f9173;
case 6263214u:goto L5f91ae;
case 6263216u:goto L5f91b0;
case 6263221u:goto L5f91b5;
case 6263235u:goto L5f91c3;
case 6263246u:goto L5f91ce;
case 6263259u:goto L5f91db;
case 6263266u:goto L5f91e2;
case 6263290u:goto L5f91fa;
case 6263302u:goto L5f9206;
case 6263307u:goto L5f920b;
case 6263318u:goto L5f9216;
case 6263331u:goto L5f9223;
case 6263339u:goto L5f922b;
case 6263349u:goto L5f9235;
case 6263355u:goto L5f923b;
case 6263368u:goto L5f9248;
case 6263379u:goto L5f9253;
case 6263387u:goto L5f925b;
case 6263418u:goto L5f927a;
case 6263429u:goto L5f9285;
case 6263431u:goto L5f9287;
case 6263458u:goto L5f92a2;
case 6263463u:goto L5f92a7;
case 6263465u:goto L5f92a9;
case 6263478u:goto L5f92b6;
case 6263480u:goto L5f92b8;
case 6263495u:goto L5f92c7;
case 6263499u:goto L5f92cb;
case 6263512u:goto L5f92d8;
case 6263519u:goto L5f92df;
case 6263529u:goto L5f92e9;
case 6263537u:goto L5f92f1;
case 6263552u:goto L5f9300;
case 6263559u:goto L5f9307;
case 6263571u:goto L5f9313;
case 6263599u:goto L5f932f;
default:goto out_flags;}
L5f9100:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6263043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263044u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263045u);r4=p;}
r7=LD(u32,4,(60u+r4),6263046u);
{u32 x=LD(u32,4,(252u+r7),6263050u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(408u+r7),6263057u);
r0=LD(u32,4,(368u+r7),6263063u);
r1=LD(u32,4,(376u+r7),6263069u);
ST(u32,4,(20u+r4),r3,6263075u);
ST(u32,4,(16u+r4),r0,6263079u);
ST(u32,4,(24u+r4),r1,6263083u);
if(zf)goto L5f9149;
L5f9131:steps+=2;
{u32 x=LD(u32,4,(40u+r3),6263089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9149;
L5f9137:steps+=2;
r6=r7;
{u32 t=6262304u,p=r4-4;ST(u32,4,p,6263102u,6263097u);r4=p;pc=t;goto out;}
L5f913e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9149;
L5f9142:steps+=5;
{u32 x=LD(u32,4,r4,6263106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6263107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6263108u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263112u);r4+=4;goto out;}
L5f9149:steps+=3;
{u32 x=LD(u8,1,(8u+r3),6263113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6263117u);r4=p;}
if(!zf)goto L5f932f;
L5f9154:steps+=4;
r1=LD(u32,4,(20u+r3),6263124u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6263129u);
if((cf|zf))goto L5f9173;
L5f915f:steps+=10;
{u32 x=LD(u32,4,r4,6263135u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263136u);r4+=4;r7=x;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r3),6263140u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r3),z,6263140u);}
{u32 x=LD(u32,4,r4,6263144u);r4+=4;r6=x;}
ST(u32,4,(20u+r3),r1,6263145u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6263150u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263154u);r4+=4;goto out;}
L5f9173:steps+=16;
r6=LD(u32,4,(68u+r4),6263155u);
r0=LD(u32,4,(24u+r7),6263159u);
r2=LD(u32,4,(0u+r0),6263162u);
r6=LD(u32,4,(0u+r6),6263164u);
r0=LD(u32,4,(4u+r0),6263166u);
r5=LD(u32,4,(60u+r3),6263169u);
ST(u32,4,(32u+r4),r6,6263172u);
r6=LD(u32,4,(364u+r7),6263176u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),6263182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6263186u);
r2=LD(u32,4,(12u+r3),6263190u);
ST(u32,4,(44u+r4),r0,6263193u);
r0=LD(u32,4,(16u+r3),6263197u);
ST(u32,4,(56u+r4),r7,6263200u);
ST(u32,4,(36u+r4),r5,6263204u);
if(!((sf^of)|zf))goto L5f9313;
L5f91ae:steps+=1;
r7=r7;
L5f91b0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f91e2;
L5f91b5:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6263221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263224u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263229u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6263235u,6263230u);r4=p;pc=t;goto out;}
L5f91c3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f92df;
L5f91ce:steps+=4;
r0=LD(u32,4,(52u+r4),6263246u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(48u+r4),6263253u);
if(!(sf^of))goto L5f91e2;
L5f91db:steps+=2;
r1=1u;
goto L5f920b;
L5f91e2:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r5+(r7<<2)),6263279u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9206;
L5f91fa:steps+=3;
r7=LD(u8,1,(1168u+r7+(r5<<0)),6263290u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f922b;
L5f9206:steps+=1;
r1=9u;
L5f920b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6263307u);r4=p;}
r7=(44u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263312u);r4=p;}
{u32 t=6254528u,p=r4-4;ST(u32,4,p,6263318u,6263313u);r4=p;pc=t;goto out;}
L5f9216:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f92df;
L5f9223:steps+=2;
r2=LD(u32,4,(48u+r4),6263331u);
r0=LD(u32,4,(52u+r4),6263335u);
L5f922b:steps+=4;
r3=r7;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5f92a2;
L5f9235:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f925b;
L5f923b:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263357u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263362u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6263368u,6263363u);r4=p;pc=t;goto out;}
L5f9248:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f92df;
L5f9253:steps+=2;
r2=LD(u32,4,(48u+r4),6263379u);
r0=LD(u32,4,(52u+r4),6263383u);
L5f925b:steps+=11;
r1=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(7258224u+(r7<<2)),6263409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f9285;
L5f927a:steps+=3;
r7=LD(u32,4,(7258288u+(r7<<2)),6263418u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5f9287;
L5f9285:steps+=1;
r7=r3;
L5f9287:steps+=7;
r1=LD(u32,4,(28u+r4),6263431u);
r3=LD(u32,4,(32u+r4),6263435u);
r5=LD(u32,4,(36u+r4),6263439u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(7294688u+(r6<<2)),6263445u);
ST(u16,2,(0u+r3+(r1<<1)),((r7>>0)&65535u),6263452u);
goto L5f92a9;
L5f92a2:steps+=2;
{u32 x=r3,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f92b8;
L5f92a7:steps+=1;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f92a9:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6263468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6263216u;goto out_flags;}goto L5f91b0;}
L5f92b6:steps+=1;
goto L5f9307;
L5f92b8:steps+=6;
r7=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L5f9300;
L5f92c7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f92f1;
L5f92cb:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6263499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263501u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263506u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6263512u,6263507u);r4=p;pc=t;goto out;}
L5f92d8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f92e9;
L5f92df:steps+=7;
{u32 x=LD(u32,4,r4,6263519u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6263521u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6263524u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263528u);r4+=4;goto out;}
L5f92e9:steps+=2;
r2=LD(u32,4,(48u+r4),6263529u);
r0=LD(u32,4,(52u+r4),6263533u);
L5f92f1:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f9300:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6263555u);
L5f9307:steps+=3;
r1=LD(u32,4,(16u+r4),6263559u);
r3=LD(u32,4,(24u+r4),6263563u);
r7=LD(u32,4,(64u+r4),6263567u);
L5f9313:steps+=9;
r6=LD(u32,4,(24u+r7),6263571u);
r5=LD(u32,4,(40u+r4),6263574u);
ST(u32,4,(0u+r6),r5,6263578u);
r6=LD(u32,4,(24u+r7),6263580u);
r7=LD(u32,4,(44u+r4),6263583u);
ST(u32,4,(4u+r6),r7,6263587u);
ST(u32,4,(12u+r3),r2,6263590u);
ST(u32,4,(16u+r3),r0,6263593u);
ST(u32,4,(20u+r3),r1,6263596u);
L5f932f:steps+=8;
{u32 x=LD(u32,4,(40u+r3),6263599u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r3),z,6263599u);}
{u32 x=LD(u32,4,r4,6263603u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6263605u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6263608u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6263616u:goto L5f9340;
case 6263657u:goto L5f9369;
case 6263663u:goto L5f936f;
case 6263668u:goto L5f9374;
case 6263672u:goto L5f9378;
case 6263678u:goto L5f937e;
case 6263716u:goto L5f93a4;
case 6263732u:goto L5f93b4;
case 6263746u:goto L5f93c2;
case 6263753u:goto L5f93c9;
case 6263765u:goto L5f93d5;
case 6263777u:goto L5f93e1;
case 6263785u:goto L5f93e9;
case 6263796u:goto L5f93f4;
case 6263835u:goto L5f941b;
default:goto out_flags;}
L5f9340:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263619u);r4=p;}
r6=LD(u32,4,(32u+r4),6263620u);
r1=LD(u32,4,(376u+r6),6263624u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(252u+r6),6263637u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263644u);r4=p;}
r7=LD(u32,4,(408u+r6),6263645u);
ST(u32,4,(8u+r4),r0,6263651u);
if(zf)goto L5f937e;
L5f9369:steps+=2;
{u32 x=LD(u32,4,(40u+r7),6263657u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f937e;
L5f936f:steps+=1;
{u32 t=6262304u,p=r4-4;ST(u32,4,p,6263668u,6263663u);r4=p;pc=t;goto out;}
L5f9374:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f937e;
L5f9378:steps+=4;
{u32 x=LD(u32,4,r4,6263672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6263673u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263677u);r4+=4;goto out;}
L5f937e:steps+=13;
r0=LD(u32,4,(24u+r6),6263678u);
r1=LD(u32,4,(0u+r0),6263681u);
r2=LD(u32,4,(4u+r0),6263683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6263686u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(320u+r6),6263689u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6263695u);r4=p;}
r5=LD(u32,4,(12u+r7),6263696u);
ST(u32,4,(20u+r4),r1,6263699u);
r1=LD(u32,4,(16u+r7),6263703u);
ST(u32,4,(36u+r4),r6,6263706u);
ST(u32,4,(24u+r4),r2,6263710u);
if(((sf^of)|zf))goto L5f93f4;
L5f93a4:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6263719u);
r0=LD(u32,4,(0u+r0+(r3<<2)),6263723u);
ST(u32,4,(44u+r4),r0,6263726u);
if(!(sf^of))goto L5f93d5;
L5f93b4:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6263732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263734u);r4=p;}
r1=(28u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6263739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263740u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6263746u,6263741u);r4=p;pc=t;goto out;}
L5f93c2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f941b;
L5f93c9:steps+=3;
r5=LD(u32,4,(28u+r4),6263753u);
r1=LD(u32,4,(32u+r4),6263757u);
r0=LD(u32,4,(44u+r4),6263761u);
L5f93d5:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f93e9;
L5f93e1:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(16u+r4),6263777u)))<<0)&65535u);
{u32 x=LD(u16,2,(0u+r0),6263782u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,6263782u);}
L5f93e9:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(320u+r6),6263788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6263716u;goto out_flags;}goto L5f93a4;}
L5f93f4:steps+=16;
r0=LD(u32,4,(24u+r6),6263796u);
r2=LD(u32,4,(20u+r4),6263799u);
ST(u32,4,(0u+r0),r2,6263803u);
r0=LD(u32,4,(24u+r6),6263805u);
r2=LD(u32,4,(24u+r4),6263808u);
ST(u32,4,(4u+r0),r2,6263812u);
{u32 x=LD(u32,4,(40u+r7),6263815u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r7),z,6263815u);}
ST(u32,4,(12u+r7),r5,6263819u);
{u32 x=LD(u32,4,r4,6263822u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263823u);r4+=4;r3=x;}
ST(u32,4,(16u+r7),r1,6263824u);
{u32 x=LD(u32,4,r4,6263827u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6263830u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263834u);r4+=4;goto out;}
L5f941b:steps+=7;
{u32 x=LD(u32,4,r4,6263835u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263836u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6263837u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6263840u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6263856u:goto L5f9430;
case 6263927u:goto L5f9477;
case 6263933u:goto L5f947d;
case 6263940u:goto L5f9484;
case 6263944u:goto L5f9488;
case 6263954u:goto L5f9492;
case 6263965u:goto L5f949d;
case 6264044u:goto L5f94ec;
case 6264054u:goto L5f94f6;
case 6264059u:goto L5f94fb;
case 6264073u:goto L5f9509;
case 6264084u:goto L5f9514;
case 6264097u:goto L5f9521;
case 6264104u:goto L5f9528;
case 6264131u:goto L5f9543;
case 6264143u:goto L5f954f;
case 6264148u:goto L5f9554;
case 6264167u:goto L5f9567;
case 6264180u:goto L5f9574;
case 6264188u:goto L5f957c;
case 6264202u:goto L5f958a;
case 6264207u:goto L5f958f;
case 6264233u:goto L5f95a9;
case 6264236u:goto L5f95ac;
case 6264241u:goto L5f95b1;
case 6264255u:goto L5f95bf;
case 6264266u:goto L5f95ca;
case 6264274u:goto L5f95d2;
case 6264292u:goto L5f95e4;
case 6264301u:goto L5f95ed;
case 6264310u:goto L5f95f6;
case 6264319u:goto L5f95ff;
case 6264334u:goto L5f960e;
case 6264338u:goto L5f9612;
case 6264351u:goto L5f961f;
case 6264362u:goto L5f962a;
case 6264370u:goto L5f9632;
case 6264389u:goto L5f9645;
case 6264400u:goto L5f9650;
case 6264411u:goto L5f965b;
case 6264425u:goto L5f9669;
case 6264432u:goto L5f9670;
case 6264453u:goto L5f9685;
case 6264458u:goto L5f968a;
case 6264472u:goto L5f9698;
case 6264483u:goto L5f96a3;
case 6264491u:goto L5f96ab;
case 6264505u:goto L5f96b9;
case 6264519u:goto L5f96c7;
case 6264524u:goto L5f96cc;
case 6264528u:goto L5f96d0;
case 6264533u:goto L5f96d5;
case 6264550u:goto L5f96e6;
case 6264554u:goto L5f96ea;
case 6264559u:goto L5f96ef;
case 6264591u:goto L5f970f;
case 6264608u:goto L5f9720;
case 6264612u:goto L5f9724;
case 6264637u:goto L5f973d;
case 6264642u:goto L5f9742;
case 6264656u:goto L5f9750;
case 6264667u:goto L5f975b;
case 6264675u:goto L5f9763;
case 6264689u:goto L5f9771;
case 6264703u:goto L5f977f;
case 6264708u:goto L5f9784;
case 6264715u:goto L5f978b;
case 6264726u:goto L5f9796;
case 6264735u:goto L5f979f;
case 6264756u:goto L5f97b4;
case 6264760u:goto L5f97b8;
case 6264790u:goto L5f97d6;
case 6264807u:goto L5f97e7;
case 6264823u:goto L5f97f7;
case 6264831u:goto L5f97ff;
case 6264832u:goto L5f9800;
case 6264853u:goto L5f9815;
default:goto out_flags;}
L5f9430:steps+=18;
{u32 x=r4,y=(316u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6263862u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6263863u);r4=p;}
r5=LD(u32,4,(328u+r4),6263864u);
r0=LD(u32,4,(368u+r5),6263871u);
r1=LD(u32,4,(376u+r5),6263877u);
r3=LD(u32,4,(408u+r5),6263883u);
ST(u32,4,(20u+r4),r0,6263889u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263900u);r4=p;}
ST(u32,4,(32u+r4),r3,6263901u);
ST(u32,4,(64u+r4),r0,6263905u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(252u+r5),6263914u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6263921u);
if(zf)goto L5f9492;
L5f9477:steps+=2;
{u32 x=LD(u32,4,(40u+r3),6263927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9492;
L5f947d:steps+=2;
r6=r5;
{u32 t=6262304u,p=r4-4;ST(u32,4,p,6263940u,6263935u);r4=p;pc=t;goto out;}
L5f9484:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9492;
L5f9488:steps+=5;
{u32 x=LD(u32,4,r4,6263944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6263945u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6263946u);r4+=4;r3=x;}
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6263953u);r4+=4;goto out;}
L5f9492:steps+=3;
{u32 x=LD(u8,1,(8u+r3),6263954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263958u);r4=p;}
if(!zf)goto L5f970f;
L5f949d:steps+=20;
r0=LD(u32,4,(24u+r5),6263965u);
r1=LD(u32,4,(0u+r0),6263968u);
r2=LD(u32,4,(4u+r0),6263970u);
r0=LD(u32,4,(20u+r3),6263973u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r3),6263978u);
r7=LD(u32,4,(16u+r3),6263981u);
ST(u32,4,(40u+r4),r1,6263984u);
r1=LD(u32,4,(340u+r4),6263988u);
ST(u32,4,(44u+r4),r2,6263995u);
r2=LD(u32,4,(0u+r1),6263999u);
r1=LD(u32,4,(60u+r3),6264001u);
ST(u32,4,(72u+r4),r1,6264004u);
r1=LD(u32,4,(364u+r5),6264008u);
ST(u32,4,(56u+r4),r5,6264014u);
ST(u32,4,(16u+r4),r0,6264018u);
ST(u32,4,(32u+r4),r2,6264022u);
ST(u32,4,(60u+r4),0u,6264026u);
ST(u32,4,(20u+r4),r1,6264034u);
if(!zf)goto L5f9650;
L5f94ec:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),6264044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f96ef;
L5f94f6:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f9528;
L5f94fb:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6264059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264061u);r4=p;}
r2=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264066u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264067u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6264073u,6264068u);r4=p;pc=t;goto out;}
L5f9509:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f97f7;
L5f9514:steps+=4;
r7=LD(u32,4,(52u+r4),6264084u);
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6264091u);
if(!(sf^of))goto L5f9528;
L5f9521:steps+=2;
r1=1u;
goto L5f9554;
L5f9528:steps+=8;
r2=LD(u32,4,(72u+r4),6264104u);
r1=(4294967288u+r7);
r0=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r2+(r0<<2)),6264120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f954f;
L5f9543:steps+=3;
r5=LD(u8,1,(1168u+r0+(r2<<0)),6264131u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5f957c;
L5f954f:steps+=1;
r1=9u;
L5f9554:steps+=7;
r0=LD(u32,4,(72u+r4),6264148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264152u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264157u);r4=p;}
r0=r7;
r2=r6;
{u32 t=6254528u,p=r4-4;ST(u32,4,p,6264167u,6264162u);r4=p;pc=t;goto out;}
L5f9567:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f97f7;
L5f9574:steps+=2;
r6=LD(u32,4,(48u+r4),6264180u);
r7=LD(u32,4,(52u+r4),6264184u);
L5f957c:steps+=5;
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r1,6264196u);
if(zf)goto L5f95f6;
L5f958a:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f95ac;
L5f958f:steps+=8;
r0=LD(u32,4,(336u+r4),6264207u);
r1=LD(u32,4,(0u+r0),6264214u);
ST(u32,4,(20u+r1),118u,6264216u);
r2=LD(u32,4,(0u+r0),6264223u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6264225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264227u);r4=p;}
r0=LD(u32,4,(4u+r2),6264228u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6264233u,6264231u);r4=p;pc=t;goto out;}
L5f95a9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f95ac:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f95d2;
L5f95b1:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6264241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264243u);r4=p;}
r1=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264249u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6264255u,6264250u);r4=p;pc=t;goto out;}
L5f95bf:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f97f7;
L5f95ca:steps+=2;
r6=LD(u32,4,(48u+r4),6264266u);
r7=LD(u32,4,(52u+r4),6264270u);
L5f95d2:steps+=7;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(24u+r4),6264283u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f95ed;
L5f95e4:steps+=2;
r5=LD(u32,4,(68u+r4),6264292u);
goto L5f9724;
L5f95ed:steps+=2;
r5=LD(u32,4,(64u+r4),6264301u);
goto L5f9724;
L5f95f6:steps+=2;
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9724;
L5f95ff:steps+=5;
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6264328u);
if(zf)goto L5f9645;
L5f960e:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f9632;
L5f9612:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264339u);r4=p;}
r2=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264345u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6264351u,6264346u);r4=p;pc=t;goto out;}
L5f961f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f97f7;
L5f962a:steps+=2;
r6=LD(u32,4,(48u+r4),6264362u);
r7=LD(u32,4,(52u+r4),6264366u);
L5f9632:steps+=7;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6264370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6264385u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6264385u);}
L5f9645:steps+=2;
r3=LD(u32,4,(36u+r4),6264389u);
r5=LD(u32,4,(336u+r4),6264393u);
L5f9650:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6264400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f96ef;
L5f965b:steps+=3;
r0=LD(u32,4,(20u+r4),6264411u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6264415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f96ea;
L5f9669:steps+=1;
r4=(0u+r4);
L5f9670:steps+=5;
r1=LD(u32,4,(7294688u+(r0<<2)),6264432u);
r2=LD(u32,4,(32u+r4),6264439u);
{u32 x=LD(u16,2,(0u+r2+(r1<<1)),6264443u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r2+(r1<<1));
if(zf)goto L5f96d5;
L5f9685:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f96ab;
L5f968a:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6264458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264460u);r4=p;}
r0=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264465u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264466u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6264472u,6264467u);r4=p;pc=t;goto out;}
L5f9698:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f97f7;
L5f96a3:steps+=2;
r6=LD(u32,4,(48u+r4),6264483u);
r7=LD(u32,4,(52u+r4),6264487u);
L5f96ab:steps+=6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r6;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f96d5;
L5f96b9:steps+=5;
r0=LD(u16,2,(0u+r3),6264505u);
r1=LD(u32,4,(68u+r4),6264508u);
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f96d5;
L5f96c7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f96d0;
L5f96cc:steps+=1;
r1=LD(u32,4,(64u+r4),6264524u);
L5f96d0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6264530u);
L5f96d5:steps+=5;
r0=LD(u32,4,(20u+r4),6264533u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6264540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6264544u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6264432u;goto out_flags;}goto L5f9670;}
L5f96e6:steps+=1;
r3=LD(u32,4,(36u+r4),6264550u);
L5f96ea:steps+=1;
{u32 x=LD(u32,4,(16u+r4),6264554u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6264554u);}
L5f96ef:steps+=10;
r2=LD(u32,4,(24u+r5),6264559u);
r0=LD(u32,4,(40u+r4),6264562u);
ST(u32,4,(0u+r2),r0,6264566u);
r1=LD(u32,4,(24u+r5),6264568u);
r2=LD(u32,4,(44u+r4),6264571u);
r0=LD(u32,4,(16u+r4),6264575u);
ST(u32,4,(4u+r1),r2,6264579u);
ST(u32,4,(12u+r3),r6,6264582u);
ST(u32,4,(16u+r3),r7,6264585u);
ST(u32,4,(20u+r3),r0,6264588u);
L5f970f:steps+=8;
{u32 x=LD(u32,4,(40u+r3),6264591u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r3),z,6264591u);}
{u32 x=LD(u32,4,r4,6264595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6264596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6264597u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6264600u);r4+=4;r3=x;}
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6264607u);r4+=4;goto out;}
L5f9720:steps+=1;
r1=LD(u32,4,(24u+r4),6264608u);
L5f9724:steps+=6;
r2=LD(u32,4,(20u+r4),6264612u);
r0=LD(u32,4,(7294688u+(r2<<2)),6264616u);
r3=LD(u32,4,(32u+r4),6264623u);
{u32 x=LD(u16,2,(0u+r3+(r0<<1)),6264627u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r3+(r0<<1));
if(zf)goto L5f9796;
L5f973d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f9763;
L5f9742:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6264642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264644u);r4=p;}
r1=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264650u);r4=p;}
{u32 t=6254224u,p=r4-4;ST(u32,4,p,6264656u,6264651u);r4=p;pc=t;goto out;}
L5f9750:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f97f7;
L5f975b:steps+=2;
r6=LD(u32,4,(48u+r4),6264667u);
r7=LD(u32,4,(52u+r4),6264671u);
L5f9763:steps+=6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r6;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f979f;
L5f9771:steps+=5;
r0=LD(u16,2,(0u+r3),6264689u);
r1=LD(u32,4,(68u+r4),6264692u);
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f979f;
L5f977f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f978b;
L5f9784:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6264710u);
goto L5f979f;
L5f978b:steps+=4;
r1=LD(u32,4,(64u+r4),6264715u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6264721u);
goto L5f979f;
L5f9796:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6264729u);
if(sf)goto L5f97b4;
L5f979f:steps+=5;
r2=LD(u32,4,(20u+r4),6264735u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),6264742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6264746u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6264608u;goto out_flags;}goto L5f9720;}
L5f97b4:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f97d6;
L5f97b8:steps+=7;
r0=LD(u32,4,(7294688u+(r2<<2)),6264760u);
r1=LD(u32,4,(32u+r4),6264767u);
ST(u16,2,(0u+r1+(r0<<1)),((r5>>0)&65535u),6264771u);
r1=LD(u32,4,(60u+r4),6264775u);
ST(u32,4,(76u+r4+(r1<<2)),r0,6264779u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,6264786u);
L5f97d6:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),6264793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6264797u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6264054u;goto out_flags;}goto L5f94f6;}
L5f97e7:steps+=3;
r5=LD(u32,4,(336u+r4),6264807u);
r3=LD(u32,4,(36u+r4),6264814u);
{if(steps>=X->end){pc=6264559u;goto out_flags;}goto L5f96ef;}
L5f97f7:steps+=3;
r0=LD(u32,4,(60u+r4),6264823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9815;
L5f97ff:steps+=1;

L5f9800:steps+=6;
r2=LD(u32,4,(72u+r4+(r0<<2)),6264832u);
r1=LD(u32,4,(32u+r4),6264836u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r1+(r2<<1)),0u,6264845u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6264832u;goto out_flags;}goto L5f9800;}
L5f9815:steps+=7;
{u32 x=LD(u32,4,r4,6264853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6264854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6264855u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6264858u);r4+=4;r3=x;}
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6264865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6264880u:goto L5f9830;
case 6264893u:goto L5f983d;
case 6264936u:goto L5f9868;
case 6264952u:goto L5f9878;
case 6264960u:goto L5f9880;
case 6264986u:goto L5f989a;
case 6264987u:goto L5f989b;
default:goto out_flags;}
L5f9830:steps+=7;
r0=LD(u32,4,(4u+r6),6264880u);
r1=LD(u32,4,(0u+r0),6264883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6264885u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6264886u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6264888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264890u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6264893u,6264891u);r4=p;pc=t;goto out;}
L5f983d:steps+=15;
ST(u32,4,(408u+r6),r0,6264893u);
ST(u32,4,(0u+r0),6261680u,6264899u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r0),r3,6264907u);
ST(u32,4,(48u+r0),r3,6264910u);
ST(u32,4,(52u+r0),r3,6264913u);
ST(u32,4,(56u+r0),r3,6264916u);
r0=LD(u32,4,(36u+r6),6264919u);
r2=LD(u32,4,(4u+r6),6264922u);
r1=LD(u32,4,(0u+r2),6264925u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264930u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6264931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264933u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6264936u,6264934u);r4=p;pc=t;goto out;}
L5f9868:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r6),6264939u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r6),r0,6264942u);
r2=r0;
if(((sf^of)|zf))goto L5f989b;
L5f9878:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264952u);r4=p;}
r4=(0u+r4);
L5f9880:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
r1=64u;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6264973u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6264973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r6),6264981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6264960u;goto out_flags;}goto L5f9880;}
L5f989a:steps+=1;
{u32 x=LD(u32,4,r4,6264986u);r4+=4;r7=x;}
L5f989b:steps+=2;
{u32 x=LD(u32,4,r4,6264987u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6264988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f98a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6264992u:goto L5f98a0;
case 6265020u:goto L5f98bc;
case 6265038u:goto L5f98ce;
case 6265056u:goto L5f98e0;
case 6265074u:goto L5f98f2;
case 6265105u:goto L5f9911;
case 6265182u:goto L5f995e;
default:goto out_flags;}
L5f98a0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6264993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6264994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264996u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6264999u);
r1=LD(u32,4,(0u+r0),6265002u);
r6=LD(u32,4,(420u+r7),6265004u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6265010u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6265015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265017u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6265020u,6265018u);r4=p;pc=t;goto out;}
L5f98bc:steps+=7;
ST(u32,4,(8u+r6),r0,6265020u);
r2=LD(u32,4,(4u+r7),6265023u);
r0=LD(u32,4,(0u+r2),6265026u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6265028u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6265033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265035u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6265038u,6265036u);r4=p;pc=t;goto out;}
L5f98ce:steps+=7;
ST(u32,4,(12u+r6),r0,6265038u);
r1=LD(u32,4,(4u+r7),6265041u);
r2=LD(u32,4,(0u+r1),6265044u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6265046u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6265051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265053u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6265056u,6265054u);r4=p;pc=t;goto out;}
L5f98e0:steps+=7;
ST(u32,4,(16u+r6),r0,6265056u);
r0=LD(u32,4,(4u+r7),6265059u);
r1=LD(u32,4,(0u+r0),6265062u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6265064u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6265069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265071u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6265074u,6265072u);r4=p;pc=t;goto out;}
L5f98f2:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6265077u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),5990656u,6265082u);
r7=4280135424u;
r2=4283239296u;
r1=2919680u;
L5f9911:steps+=21;
r5=LD(u32,4,(8u+r6),6265105u);
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6265113u);
r5=LD(u32,4,(12u+r6),6265116u);
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6265124u);
r5=LD(u32,4,(16u+r6),6265127u);
r3=LD(u32,4,(16u+r4),6265130u);
ST(u32,4,(0u+r0+(r5<<0)),r3,6265134u);
r5=LD(u32,4,(20u+r6),6265137u);
ST(u32,4,(0u+r0+(r5<<0)),r1,6265140u);
{u32 x=r3,y=(46802u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(22554u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(91881u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(116130u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4292135706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6265176u);
if(!(sf^of)){if(steps>=X->end){pc=6265105u;goto out_flags;}goto L5f9911;}
L5f995e:steps+=6;
{u32 x=LD(u32,4,r4,6265182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6265183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6265184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6265185u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6265186u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6265187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6265200u:goto L5f9970;
case 6265270u:goto L5f99b6;
case 6265285u:goto L5f99c5;
case 6265338u:goto L5f99fa;
case 6265364u:goto L5f9a14;
case 6265372u:goto L5f9a1c;
case 6265456u:goto L5f9a70;
case 6265468u:goto L5f9a7c;
case 6265479u:goto L5f9a87;
case 6265482u:goto L5f9a8a;
case 6265488u:goto L5f9a90;
case 6265506u:goto L5f9aa2;
case 6265536u:goto L5f9ac0;
case 6265542u:goto L5f9ac6;
case 6265552u:goto L5f9ad0;
case 6265580u:goto L5f9aec;
case 6265584u:goto L5f9af0;
case 6265598u:goto L5f9afe;
case 6265605u:goto L5f9b05;
case 6265610u:goto L5f9b0a;
case 6265625u:goto L5f9b19;
case 6265628u:goto L5f9b1c;
case 6265632u:goto L5f9b20;
case 6265667u:goto L5f9b43;
default:goto out_flags;}
L5f9970:steps+=18;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),6265203u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6265203u);}
r1=LD(u32,4,(40u+r4),6265208u);
r0=LD(u32,4,(420u+r1),6265212u);
r2=LD(u32,4,(288u+r1),6265218u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6265224u);r4=p;}
r5=LD(u32,4,(92u+r1),6265225u);
r1=LD(u32,4,(8u+r0),6265228u);
ST(u32,4,(12u+r4),r1,6265231u);
r1=LD(u32,4,(12u+r0),6265235u);
ST(u32,4,(28u+r4),r1,6265238u);
r1=LD(u32,4,(16u+r0),6265242u);
r0=LD(u32,4,(20u+r0),6265245u);
ST(u32,4,(32u+r4),r5,6265248u);
ST(u32,4,(24u+r4),r2,6265252u);
ST(u32,4,(20u+r4),r1,6265256u);
ST(u32,4,(16u+r4),r0,6265260u);
if(sf)goto L5f9a8a;
L5f99b6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6265270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265271u);r4=p;}
r6=LD(u32,4,(56u+r4),6265272u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265276u);r4=p;}
r7=LD(u32,4,(64u+r4),6265277u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f99c5:steps+=16;
r1=LD(u32,4,(0u+r6),6265285u);
r0=LD(u32,4,(0u+r7+(r1<<0)),6265287u);
r1=LD(u32,4,(4u+r6),6265290u);
r3=LD(u32,4,(68u+r4),6265293u);
ST(u32,4,(56u+r4),r0,6265297u);
r0=LD(u32,4,(0u+r7+(r1<<0)),6265301u);
r1=LD(u32,4,(8u+r6),6265304u);
r1=LD(u32,4,(0u+r7+(r1<<0)),6265307u);
ST(u32,4,(16u+r4),r1,6265310u);
r1=LD(u32,4,(0u+r3),6265314u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,6265324u);
ST(u32,4,(68u+r4),r3,6265328u);
if((cf|zf))goto L5f9a7c;
L5f99fa:steps+=8;
r6=LD(u32,4,(56u+r4),6265338u);
r3=LD(u32,4,(16u+r4),6265342u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r6,6265350u);
ST(u32,4,(16u+r4),r3,6265354u);
ST(u32,4,(56u+r4),r5,6265358u);
goto L5f9a1c;
L5f9a14:steps+=2;
r6=LD(u32,4,(20u+r4),6265364u);
r3=LD(u32,4,(16u+r4),6265368u);
L5f9a1c:steps+=26;
r5=LD(u8,1,(0u+r3+(r0<<0)),6265372u);
r6=LD(u8,1,(0u+r6+(r0<<0)),6265376u);
r3=LD(u32,4,(24u+r4),6265380u);
r3=LD(u32,4,(0u+r3+(r5<<2)),6265384u);
r7=LD(u8,1,(0u+r0),6265387u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r2<<0)),6265392u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6265395u);
r2=LD(u32,4,(28u+r4),6265397u);
r3=LD(u32,4,(0u+r2+(r7<<2)),6265401u);
r2=LD(u32,4,(32u+r4),6265404u);
{u32 x=r3,y=(LD(u32,4,(0u+r2+(r5<<2)),6265408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6265411u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r2<<0)),6265420u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6265424u);
r3=LD(u32,4,(40u+r4),6265427u);
r7=LD(u32,4,(0u+r3+(r7<<2)),6265431u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(0u+r7+(r2<<0)),6265436u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6265440u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),6265449u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6265449u);}
if(!zf){if(steps>=X->end){pc=6265364u;goto out_flags;}goto L5f9a14;}
L5f9a70:steps+=3;
r5=LD(u32,4,(44u+r4),6265456u);
r6=LD(u32,4,(60u+r4),6265460u);
r7=LD(u32,4,(48u+r4),6265464u);
L5f9a7c:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6265468u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6265468u);}
if(!sf){if(steps>=X->end){pc=6265285u;goto out_flags;}goto L5f99c5;}
L5f9a87:steps+=3;
{u32 x=LD(u32,4,r4,6265479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6265480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6265481u);r4+=4;r3=x;}
L5f9a8a:steps+=3;
{u32 x=LD(u32,4,r4,6265482u);r4+=4;r5=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6265486u);r4+=4;goto out;}
L5f9a90:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6265488u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6265488u);}
r0=LD(u32,4,(4u+r4),6265493u);
r2=LD(u32,4,(36u+r0),6265497u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6265500u);r4=p;}
r5=LD(u32,4,(92u+r0),6265501u);
if(sf)goto L5f9b1c;
L5f9aa2:steps+=8;
r0=LD(u32,4,(16u+r4),6265506u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6265510u);r4=p;}
r1=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265518u);r4=p;}
ST(u32,4,(16u+r4),r1,6265519u);
r0=4u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265528u);r4=p;}
r4=(0u+r4);
L5f9ac0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9b0a;
L5f9ac6:steps+=1;
goto L5f9ad0;
L5f9ad0:steps+=10;
r0=LD(u32,4,(24u+r4),6265552u);
r1=LD(u32,4,(0u+r0+(r6<<2)),6265556u);
r0=LD(u32,4,(20u+r4),6265559u);
r1=LD(u32,4,(0u+r0+(r1<<0)),6265563u);
r0=LD(u32,4,(32u+r4),6265566u);
r0=LD(u32,4,(0u+r0),6265570u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if((cf|zf))goto L5f9afe;
L5f9aec:steps+=1;
r4=(0u+r4);
L5f9af0:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6265584u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6265586u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6265584u;goto out_flags;}goto L5f9af0;}
L5f9afe:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6265552u;goto out_flags;}goto L5f9ad0;}
L5f9b05:steps+=1;
r0=4u;
L5f9b0a:steps+=4;
{u32 x=LD(u32,4,(20u+r4),6265610u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6265610u);}
{u32 x=LD(u32,4,(32u+r4),6265614u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6265614u);}
{u32 x=LD(u32,4,(36u+r4),6265618u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6265618u);}
if(!sf){if(steps>=X->end){pc=6265536u;goto out_flags;}goto L5f9ac0;}
L5f9b19:steps+=3;
{u32 x=LD(u32,4,r4,6265625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6265626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6265627u);r4+=4;r3=x;}
L5f9b1c:steps+=2;
{u32 x=LD(u32,4,r4,6265628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6265629u);r4+=4;goto out;}
L5f9b20:steps+=12;
r0=LD(u32,4,(4u+r4),6265632u);
r1=LD(u32,4,(92u+r0),6265636u);
r2=LD(u32,4,(20u+r4),6265639u);
r0=LD(u32,4,(16u+r4),6265643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6265647u);r4=p;}
r1=LD(u32,4,(12u+r4),6265648u);
r1=LD(u32,4,(0u+r1),6265652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6265654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6265655u);r4=p;}
r0=LD(u32,4,(24u+r4),6265656u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6265667u,6265662u);r4=p;pc=t;goto out;}
L5f9b43:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6265670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6265680u:goto L5f9b50;
case 6265695u:goto L5f9b5f;
case 6265712u:goto L5f9b70;
case 6265735u:goto L5f9b87;
case 6265756u:goto L5f9b9c;
case 6265763u:goto L5f9ba3;
case 6265766u:goto L5f9ba6;
default:goto out_flags;}
L5f9b50:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6265680u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6265680u);}
r0=LD(u32,4,(4u+r4),6265685u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265689u);r4=p;}
r7=LD(u32,4,(92u+r0),6265690u);
if(sf)goto L5f9ba6;
L5f9b5f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6265695u);r4=p;}
r3=LD(u32,4,(24u+r4),6265696u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6265700u);r4=p;}
r5=LD(u32,4,(24u+r4),6265701u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265707u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L5f9b70:steps+=9;
r1=LD(u32,4,(24u+r4),6265712u);
r2=LD(u32,4,(0u+r1),6265716u);
r6=LD(u32,4,(0u+r2+(r5<<0)),6265718u);
r0=LD(u32,4,(0u+r3),6265721u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f9b9c;
L5f9b87:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r6<<0)),6265735u)))<<0)&255u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6265738u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6265741u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6265744u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6265735u;goto out_flags;}goto L5f9b87;}
L5f9b9c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6265756u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6265756u);}
if(!sf){if(steps>=X->end){pc=6265712u;goto out_flags;}goto L5f9b70;}
L5f9ba3:steps+=3;
{u32 x=LD(u32,4,r4,6265763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6265764u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6265765u);r4+=4;r3=x;}
L5f9ba6:steps+=2;
{u32 x=LD(u32,4,r4,6265766u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6265767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6265776u:goto L5f9bb0;
case 6265844u:goto L5f9bf4;
case 6265860u:goto L5f9c04;
case 6265924u:goto L5f9c44;
case 6265968u:goto L5f9c70;
case 6265976u:goto L5f9c78;
case 6266087u:goto L5f9ce7;
case 6266095u:goto L5f9cef;
case 6266106u:goto L5f9cfa;
case 6266110u:goto L5f9cfe;
default:goto out_flags;}
L5f9bb0:steps+=17;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),6265779u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6265779u);}
r1=LD(u32,4,(44u+r4),6265784u);
r2=LD(u32,4,(92u+r1),6265788u);
r0=LD(u32,4,(420u+r1),6265791u);
ST(u32,4,(0u+r4),r2,6265797u);
r2=LD(u32,4,(288u+r1),6265800u);
r1=LD(u32,4,(8u+r0),6265806u);
ST(u32,4,(16u+r4),r1,6265809u);
r1=LD(u32,4,(12u+r0),6265813u);
ST(u32,4,(32u+r4),r1,6265816u);
r1=LD(u32,4,(16u+r0),6265820u);
r0=LD(u32,4,(20u+r0),6265823u);
ST(u32,4,(28u+r4),r2,6265826u);
ST(u32,4,(24u+r4),r1,6265830u);
ST(u32,4,(20u+r4),r0,6265834u);
if(sf)goto L5f9cfe;
L5f9bf4:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6265844u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6265845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265846u);r4=p;}
r6=LD(u32,4,(64u+r4),6265847u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265853u);r4=p;}
r7=LD(u32,4,(64u+r4),6265854u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f9c04:steps+=19;
r1=LD(u32,4,(0u+r7),6265860u);
r3=LD(u32,4,(0u+r6+(r1<<0)),6265862u);
r1=LD(u32,4,(8u+r7),6265865u);
r1=LD(u32,4,(0u+r6+(r1<<0)),6265868u);
r5=LD(u32,4,(72u+r4),6265871u);
r0=LD(u32,4,(4u+r7),6265875u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6265878u);
ST(u32,4,(60u+r4),r1,6265881u);
r1=LD(u32,4,(12u+r7),6265885u);
r1=LD(u32,4,(0u+r6+(r1<<0)),6265888u);
ST(u32,4,(20u+r4),r1,6265891u);
r1=LD(u32,4,(0u+r5),6265895u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(72u+r4),r5,6265901u);
r5=LD(u32,4,(16u+r4),6265905u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6265914u);
if((cf|zf))goto L5f9cef;
L5f9c44:steps+=11;
r7=LD(u32,4,(20u+r4),6265924u);
r6=r3;
r3=LD(u32,4,(60u+r4),6265930u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r6,6265940u);
ST(u32,4,(28u+r4),r3,6265944u);
ST(u32,4,(20u+r4),r7,6265948u);
ST(u32,4,(60u+r4),r5,6265952u);
goto L5f9c78;
L5f9c70:steps+=2;
r6=LD(u32,4,(24u+r4),6265968u);
r3=LD(u32,4,(28u+r4),6265972u);
L5f9c78:steps+=32;
r5=LD(u8,1,(0u+r3+(r0<<0)),6265976u);
r6=LD(u8,1,(0u+r6+(r0<<0)),6265980u);
r3=LD(u32,4,(32u+r4),6265984u);
{u32 x=r2,y=(LD(u32,4,(0u+r3+(r5<<2)),6265988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u8,1,(0u+r0),6265991u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(255u+r2),6265996u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6266002u);
r2=LD(u32,4,(36u+r4),6266004u);
r3=LD(u32,4,(0u+r2+(r7<<2)),6266008u);
r2=LD(u32,4,(40u+r4),6266011u);
{u32 x=r3,y=(LD(u32,4,(0u+r2+(r5<<2)),6266015u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6266018u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(255u+r5),6266031u);
r5=LD(u32,4,(48u+r4),6266038u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6266042u);
r3=r2;
{u32 x=r3,y=(LD(u32,4,(0u+r5+(r7<<2)),6266047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(255u+r3),6266056u);
r6=LD(u32,4,(20u+r4),6266063u);
ST(u8,1,(4294967294u+r1),((r3>>0)&255u),6266067u);
r3=LD(u8,1,(0u+r6+(r0<<0)),6266070u);
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6266074u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6266080u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6266080u);}
if(!zf){if(steps>=X->end){pc=6265968u;goto out_flags;}goto L5f9c70;}
L5f9ce7:steps+=2;
r7=LD(u32,4,(64u+r4),6266087u);
r6=LD(u32,4,(52u+r4),6266091u);
L5f9cef:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6266095u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6266095u);}
if(!sf){if(steps>=X->end){pc=6265860u;goto out_flags;}goto L5f9c04;}
L5f9cfa:steps+=4;
{u32 x=LD(u32,4,r4,6266106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6266107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6266108u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6266109u);r4+=4;r3=x;}
L5f9cfe:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6266113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6266128u:goto L5f9d10;
case 6266141u:goto L5f9d1d;
case 6266169u:goto L5f9d39;
case 6266176u:goto L5f9d40;
case 6266182u:goto L5f9d46;
case 6266184u:goto L5f9d48;
case 6266190u:goto L5f9d4e;
case 6266192u:goto L5f9d50;
case 6266198u:goto L5f9d56;
case 6266200u:goto L5f9d58;
case 6266206u:goto L5f9d5e;
case 6266222u:goto L5f9d6e;
case 6266225u:goto L5f9d71;
case 6266243u:goto L5f9d83;
case 6266247u:goto L5f9d87;
case 6266252u:goto L5f9d8c;
case 6266261u:goto L5f9d95;
case 6266279u:goto L5f9da7;
case 6266294u:goto L5f9db6;
case 6266308u:goto L5f9dc4;
case 6266313u:goto L5f9dc9;
case 6266318u:goto L5f9dce;
case 6266330u:goto L5f9dda;
case 6266345u:goto L5f9de9;
case 6266359u:goto L5f9df7;
case 6266361u:goto L5f9df9;
case 6266365u:goto L5f9dfd;
case 6266374u:goto L5f9e06;
case 6266379u:goto L5f9e0b;
case 6266388u:goto L5f9e14;
case 6266398u:goto L5f9e1e;
case 6266403u:goto L5f9e23;
case 6266419u:goto L5f9e33;
case 6266424u:goto L5f9e38;
case 6266438u:goto L5f9e46;
case 6266448u:goto L5f9e50;
case 6266469u:goto L5f9e65;
case 6266476u:goto L5f9e6c;
case 6266484u:goto L5f9e74;
default:goto out_flags;}
L5f9d10:steps+=7;
r0=LD(u32,4,(4u+r6),6266128u);
r1=LD(u32,4,(0u+r0),6266131u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6266133u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6266134u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6266136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266138u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6266141u,6266139u);r4=p;pc=t;goto out;}
L5f9d1d:steps+=8;
r7=r0;
ST(u32,4,(420u+r6),r7,6266143u);
ST(u32,4,(0u+r7),6463024u,6266149u);
r0=LD(u32,4,(40u+r6),6266155u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f9d58;
L5f9d39:steps+=1;
{pc=LD(u32,4,(6266492u+(r0<<2)),6266169u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5f9d40:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6266176u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9d71;
L5f9d46:steps+=1;
goto L5f9d5e;
L5f9d48:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6266184u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9d71;
L5f9d4e:steps+=1;
goto L5f9d5e;
L5f9d50:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6266192u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9d71;
L5f9d56:steps+=1;
goto L5f9d5e;
L5f9d58:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6266200u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f9d71;
L5f9d5e:steps+=6;
r2=LD(u32,4,(0u+r6),6266206u);
ST(u32,4,(20u+r2),10u,6266208u);
r0=LD(u32,4,(0u+r6),6266215u);
r1=LD(u32,4,(0u+r0),6266217u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266219u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6266222u,6266220u);r4=p;pc=t;goto out;}
L5f9d6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f9d71:steps+=5;
r1=LD(u32,4,(44u+r6),6266225u);
r0=r1;
r2=1u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f9e14;
L5f9d83:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f9dda;
L5f9d87:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f9da7;
L5f9d8c:steps+=2;
{u32 x=r1,y=(LD(u32,4,(40u+r6),6266252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9e23;
L5f9d95:steps+=4;
r2=LD(u32,4,(36u+r6),6266261u);
ST(u32,4,(100u+r6),r2,6266264u);
ST(u32,4,(4u+r7),6265488u,6266267u);
goto L5f9e65;
L5f9da7:steps+=4;
r0=LD(u32,4,(40u+r6),6266279u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r6),4u,6266285u);
if(!zf)goto L5f9dc9;
L5f9db6:steps+=3;
r0=r6;
ST(u32,4,(4u+r7),6265776u,6266296u);
{u32 t=6264992u,p=r4-4;ST(u32,4,p,6266308u,6266303u);r4=p;pc=t;goto out;}
L5f9dc4:steps+=1;
goto L5f9e65;
L5f9dc9:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9e23;
L5f9dce:steps+=2;
ST(u32,4,(4u+r7),6265488u,6266318u);
goto L5f9e65;
L5f9dda:steps+=4;
r0=LD(u32,4,(40u+r6),6266330u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r6),3u,6266336u);
if(!zf)goto L5f9df9;
L5f9de9:steps+=3;
r0=r6;
ST(u32,4,(4u+r7),6265200u,6266347u);
{u32 t=6264992u,p=r4-4;ST(u32,4,p,6266359u,6266354u);r4=p;pc=t;goto out;}
L5f9df7:steps+=1;
goto L5f9e65;
L5f9df9:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9e06;
L5f9dfd:steps+=2;
ST(u32,4,(4u+r7),6265680u,6266365u);
goto L5f9e65;
L5f9e06:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f9e23;
L5f9e0b:steps+=2;
ST(u32,4,(4u+r7),6265488u,6266379u);
goto L5f9e65;
L5f9e14:steps+=4;
r0=LD(u32,4,(40u+r6),6266388u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r6),r2,6266393u);
if(zf)goto L5f9e38;
L5f9e1e:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9e38;
L5f9e23:steps+=6;
r0=LD(u32,4,(0u+r6),6266403u);
ST(u32,4,(20u+r0),27u,6266405u);
r1=LD(u32,4,(0u+r6),6266412u);
r2=LD(u32,4,(0u+r1),6266414u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266416u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6266419u,6266417u);r4=p;pc=t;goto out;}
L5f9e33:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f9e65;
L5f9e38:steps+=4;
ST(u32,4,(4u+r7),6265632u,6266424u);
{u32 x=LD(u32,4,(36u+r6),6266431u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(((sf^of)|zf))goto L5f9e65;
L5f9e46:steps+=2;
r1=84u;
goto L5f9e50;
L5f9e50:steps+=6;
r7=LD(u32,4,(196u+r6),6266448u);
ST(u8,1,(48u+r7+(r1<<0)),0u,6266454u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6266464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6266448u;goto out_flags;}goto L5f9e50;}
L5f9e65:steps+=3;
{u32 x=LD(u8,1,(74u+r6),6266469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6266473u);r4+=4;r7=x;}
if(zf)goto L5f9e74;
L5f9e6c:steps+=2;
ST(u32,4,(104u+r6),1u,6266476u);
{pc=LD(u32,4,r4,6266483u);r4+=4;goto out;}
L5f9e74:steps+=3;
r0=LD(u32,4,(100u+r6),6266484u);
ST(u32,4,(104u+r6),r0,6266487u);
{pc=LD(u32,4,r4,6266490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6266512u:goto L5f9e90;
case 6266531u:goto L5f9ea3;
case 6266555u:goto L5f9ebb;
case 6266570u:goto L5f9eca;
case 6266573u:goto L5f9ecd;
default:goto out_flags;}
L5f9e90:steps+=4;
r0=LD(u32,4,(392u+r1),6266512u);
r2=1u;
{u32 x=LD(u32,4,(292u+r1),6266523u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f9ecd;
L5f9ea3:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266531u);r4=p;}
r6=LD(u32,4,(284u+r1),6266532u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r1),6266540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(296u+r1),6266546u);
{u32 x=LD(u32,4,r4,6266552u);r4+=4;r6=x;}
if(!cf)goto L5f9eca;
L5f9ebb:steps+=6;
r2=LD(u32,4,(12u+r1),6266555u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r0),r2,6266560u);
ST(u32,4,(20u+r0),r1,6266563u);
ST(u32,4,(24u+r0),r1,6266566u);
{pc=LD(u32,4,r4,6266569u);r4+=4;goto out;}
L5f9eca:steps+=1;
r2=LD(u32,4,(72u+r1),6266570u);
L5f9ecd:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r0),r2,6266575u);
ST(u32,4,(20u+r0),r1,6266578u);
ST(u32,4,(24u+r0),r1,6266581u);
{pc=LD(u32,4,r4,6266584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6266592u:goto L5f9ee0;
default:goto out_flags;}
L5f9ee0:steps+=3;
r1=LD(u32,4,(4u+r4),6266592u);
ST(u32,4,(128u+r1),0u,6266596u);
{pc=6266512u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6266624u:goto L5f9f00;
case 6266642u:goto L5f9f12;
case 6266648u:goto L5f9f18;
case 6266653u:goto L5f9f1d;
case 6266657u:goto L5f9f21;
case 6266677u:goto L5f9f35;
case 6266684u:goto L5f9f3c;
default:goto out_flags;}
L5f9f00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6266625u);r4=p;}
r7=LD(u32,4,(12u+r4),6266626u);
r6=LD(u32,4,(392u+r7),6266630u);
{u32 x=LD(u32,4,(16u+r6),6266636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9f3c;
L5f9f12:steps+=2;
{u32 x=LD(u8,1,(73u+r7),6266642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9f35;
L5f9f18:steps+=1;
{u32 t=6268176u,p=r4-4;ST(u32,4,p,6266653u,6266648u);r4=p;pc=t;goto out;}
L5f9f1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f9f35;
L5f9f21:steps+=5;
ST(u32,4,(12u+r6),6268528u,6266657u);
ST(u32,4,(136u+r7),0u,6266664u);
{u32 x=LD(u32,4,r4,6266674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6266675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6266676u);r4+=4;goto out;}
L5f9f35:steps+=1;
ST(u32,4,(12u+r6),6267776u,6266677u);
L5f9f3c:steps+=4;
ST(u32,4,(136u+r7),0u,6266684u);
{u32 x=LD(u32,4,r4,6266694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6266695u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6266696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f9f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6266704u:goto L5f9f50;
case 6266767u:goto L5f9f8f;
case 6266768u:goto L5f9f90;
case 6266783u:goto L5f9f9f;
case 6266784u:goto L5f9fa0;
case 6266804u:goto L5f9fb4;
case 6266817u:goto L5f9fc1;
case 6266828u:goto L5f9fcc;
case 6266850u:goto L5f9fe2;
case 6266864u:goto L5f9ff0;
case 6266876u:goto L5f9ffc;
case 6266888u:goto L5fa008;
case 6266913u:goto L5fa021;
case 6266918u:goto L5fa026;
case 6266921u:goto L5fa029;
case 6266970u:goto L5fa05a;
case 6266976u:goto L5fa060;
case 6266988u:goto L5fa06c;
case 6266999u:goto L5fa077;
case 6267007u:goto L5fa07f;
case 6267024u:goto L5fa090;
case 6267040u:goto L5fa0a0;
case 6267056u:goto L5fa0b0;
case 6267072u:goto L5fa0c0;
case 6267097u:goto L5fa0d9;
case 6267133u:goto L5fa0fd;
case 6267152u:goto L5fa110;
case 6267156u:goto L5fa114;
case 6267179u:goto L5fa12b;
case 6267207u:goto L5fa147;
case 6267214u:goto L5fa14e;
case 6267227u:goto L5fa15b;
case 6267251u:goto L5fa173;
case 6267263u:goto L5fa17f;
default:goto out_flags;}
L5f9f50:steps+=18;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266707u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6266708u);r4=p;}
r5=LD(u32,4,(64u+r4),6266709u);
r0=LD(u32,4,(284u+r5),6266713u);
r3=LD(u32,4,(312u+r5),6266719u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266728u);r4=p;}
r6=LD(u32,4,(392u+r5),6266729u);
ST(u32,4,(52u+r4),r0,6266735u);
r0=LD(u32,4,(24u+r6),6266739u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r6),6266745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6266748u);r4=p;}
ST(u32,4,(24u+r4),r6,6266749u);
ST(u32,4,(52u+r4),r3,6266753u);
ST(u32,4,(16u+r4),r0,6266757u);
if(!(sf^of))goto L5fa12b;
L5f9f8f:steps+=1;

L5f9f90:steps+=4;
r7=LD(u32,4,(20u+r6),6266768u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6266773u);
if(!(cf|zf))goto L5fa114;
L5f9f9f:steps+=1;

L5f9fa0:steps+=5;
r0=LD(u32,4,(320u+r5),6266784u);
r1=LD(u32,4,(32u+r6),6266790u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6266804u,6266799u);r4=p;pc=t;goto out;}
L5f9fb4:steps+=5;
r0=LD(u32,4,(408u+r5),6266804u);
r1=LD(u32,4,(4u+r0),6266810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266813u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6266814u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6266817u,6266815u);r4=p;pc=t;goto out;}
L5f9fc1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa15b;
L5f9fcc:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(292u+r5),6266830u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6266836u);
ST(u32,4,(48u+r4),r1,6266840u);
if(((sf^of)|zf))goto L5fa0fd;
L5f9fe2:steps+=3;
r2=(296u+r5);
ST(u32,4,(32u+r4),r2,6266856u);
r4=(0u+r4);
L5f9ff0:steps+=4;
r0=LD(u32,4,(32u+r4),6266864u);
r6=LD(u32,4,(0u+r0),6266868u);
{u32 x=LD(u8,1,(48u+r6),6266870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fa008;
L5f9ffc:steps+=3;
{u32 x=r1,y=(LD(u32,4,(60u+r6),6266876u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6266879u);
goto L5fa0d9;
L5fa008:steps+=8;
r0=LD(u32,4,(4u+r6),6266888u);
r2=LD(u32,4,(412u+r5),6266891u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r2+(r0<<0)),6266903u);
ST(u32,4,(60u+r4),r2,6266907u);
if(!cf)goto L5fa026;
L5fa021:steps+=2;
r2=LD(u32,4,(52u+r6),6266913u);
goto L5fa029;
L5fa026:steps+=1;
r2=LD(u32,4,(68u+r6),6266918u);
L5fa029:steps+=13;
r7=LD(u32,4,(76u+r4),6266921u);
r0=LD(u32,4,(0u+r0+(r7<<0)),6266925u);
r7=LD(u32,4,(64u+r6),6266928u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6266931u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(36u+r4),r2,6266936u);
r2=LD(u32,4,(36u+r6),6266940u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6266943u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r6),6266953u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,6266956u);
ST(u32,4,(44u+r4),r0,6266960u);
if(((sf^of)|zf))goto L5fa0d9;
L5fa05a:steps+=1;
r3=(0u+r3);
L5fa060:steps+=3;
r2=LD(u32,4,(56u+r4),6266976u);
{u32 x=LD(u32,4,(128u+r5),6266980u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5fa077;
L5fa06c:steps+=4;
r2=LD(u32,4,(16u+r4),6266988u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r6),6266994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fa0c0;
L5fa077:steps+=3;
r2=LD(u32,4,(36u+r4),6266999u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fa0c0;
L5fa07f:steps+=4;
r0=LD(u32,4,(24u+r4),6267007u);
r5=(32u+r0+(r1<<2));
ST(u32,4,(40u+r4),r2,6267015u);
goto L5fa090;
L5fa090:steps+=8;
r1=LD(u32,4,(0u+r5),6267024u);
r2=LD(u32,4,(72u+r4),6267027u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6267034u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267035u);r4=p;}
{u32 t=LD(u32,4,(80u+r4),6267036u),p=r4-4;ST(u32,4,p,6267040u,6267036u);r4=p;pc=t;goto out;}
L5fa0a0:steps+=5;
{u32 x=r7,y=(LD(u32,4,(36u+r6),6267040u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r4),6267049u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6267049u);}
if(!zf){if(steps>=X->end){pc=6267024u;goto out_flags;}goto L5fa090;}
L5fa0b0:steps+=4;
r7=LD(u32,4,(64u+r4),6267056u);
r1=LD(u32,4,(28u+r4),6267060u);
r5=LD(u32,4,(72u+r4),6267064u);
r0=LD(u32,4,(44u+r4),6267068u);
L5fa0c0:steps+=8;
{u32 x=r1,y=(LD(u32,4,(52u+r6),6267072u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(36u+r6),6267075u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r6),6267081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6267084u);
r3=(0u+r3+(r2<<2));
ST(u32,4,(44u+r4),r0,6267091u);
if((sf^of)){if(steps>=X->end){pc=6266976u;goto out_flags;}goto L5fa060;}
L5fa0d9:steps+=8;
r0=LD(u32,4,(48u+r4),6267097u);
{u32 x=LD(u32,4,(32u+r4),6267101u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6267101u);}
r3=LD(u32,4,(52u+r4),6267106u);
r7=LD(u32,4,(20u+r4),6267110u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r5),6267117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6267123u);
if((sf^of)){if(steps>=X->end){pc=6266864u;goto out_flags;}goto L5f9ff0;}
L5fa0fd:steps+=5;
r6=LD(u32,4,(24u+r4),6267133u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6267142u);
if((cf|zf)){if(steps>=X->end){pc=6266784u;goto out_flags;}goto L5f9fa0;}
L5fa110:steps+=1;
r0=LD(u32,4,(16u+r4),6267152u);
L5fa114:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),0u,6267159u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6267166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6267169u);
if((sf^of)){if(steps>=X->end){pc=6266768u;goto out_flags;}goto L5f9f90;}
L5fa12b:steps+=5;
{u32 x=LD(u32,4,(128u+r5),6267179u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,6267179u);}
r0=LD(u32,4,(128u+r5),6267186u);
{u32 x=LD(u32,4,(136u+r5),6267192u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r5),z,6267192u);}
{u32 x=r0,y=(LD(u32,4,(284u+r5),6267199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa173;
L5fa147:steps+=2;
r1=r5;
{u32 t=6266512u,p=r4-4;ST(u32,4,p,6267214u,6267209u);r4=p;pc=t;goto out;}
L5fa14e:steps+=7;
{u32 x=LD(u32,4,r4,6267214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6267216u);r4+=4;r5=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6267222u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267226u);r4+=4;goto out;}
L5fa15b:steps+=11;
r0=LD(u32,4,(24u+r4),6267227u);
r1=LD(u32,4,(16u+r4),6267231u);
ST(u32,4,(20u+r0),r7,6267235u);
{u32 x=LD(u32,4,r4,6267238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6267240u);r4+=4;r5=x;}
ST(u32,4,(24u+r0),r1,6267241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6267246u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267250u);r4+=4;goto out;}
L5fa173:steps+=4;
r2=LD(u32,4,(400u+r5),6267251u);
r0=LD(u32,4,(12u+r2),6267257u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6267260u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6267263u,6267261u);r4=p;pc=t;goto out;}
L5fa17f:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6267266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6267268u);r4+=4;r5=x;}
r0=4u;
{u32 x=LD(u32,4,r4,6267274u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fa190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6267280u:goto L5fa190;
case 6267311u:goto L5fa1af;
case 6267328u:goto L5fa1c0;
case 6267367u:goto L5fa1e7;
case 6267390u:goto L5fa1fe;
case 6267406u:goto L5fa20e;
case 6267408u:goto L5fa210;
case 6267427u:goto L5fa223;
case 6267447u:goto L5fa237;
case 6267457u:goto L5fa241;
case 6267487u:goto L5fa25f;
case 6267504u:goto L5fa270;
case 6267517u:goto L5fa27d;
case 6267525u:goto L5fa285;
case 6267548u:goto L5fa29c;
case 6267567u:goto L5fa2af;
case 6267579u:goto L5fa2bb;
case 6267603u:goto L5fa2d3;
case 6267607u:goto L5fa2d7;
case 6267623u:goto L5fa2e7;
case 6267630u:goto L5fa2ee;
case 6267653u:goto L5fa305;
case 6267676u:goto L5fa31c;
case 6267697u:goto L5fa331;
case 6267704u:goto L5fa338;
case 6267717u:goto L5fa345;
case 6267737u:goto L5fa359;
case 6267749u:goto L5fa365;
default:goto out_flags;}
L5fa190:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6267284u);r4=p;}
r5=LD(u32,4,(56u+r4),6267285u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6267289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267290u);r4=p;}
r7=LD(u32,4,(392u+r5),6267291u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(292u+r5),6267299u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,6267305u);
if(((sf^of)|zf))goto L5fa1fe;
L5fa1af:steps+=3;
r0=(296u+r5);
ST(u32,4,(16u+r4),r0,6267317u);
r4=(0u+r4);
L5fa1c0:steps+=15;
r1=LD(u32,4,(16u+r4),6267328u);
r0=LD(u32,4,(0u+r1),6267332u);
r1=LD(u32,4,(12u+r0),6267334u);
r3=LD(u32,4,(128u+r5),6267337u);
r0=LD(u32,4,(4u+r0),6267343u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u32,4,(4u+r5),6267349u);
r2=LD(u32,4,(32u+r2),6267352u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6267355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267357u);r4=p;}
r1=LD(u32,4,(72u+r7+(r0<<2)),6267358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6267364u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6267367u,6267365u);r4=p;pc=t;goto out;}
L5fa1e7:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6267367u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6267367u);}
ST(u32,4,(64u+r4+(r6<<2)),r0,6267372u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(292u+r5),6267382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6267328u;goto out_flags;}goto L5fa1c0;}
L5fa1fe:steps+=4;
r6=LD(u32,4,(24u+r7),6267390u);
{u32 x=r6,y=(LD(u32,4,(28u+r7),6267393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6267396u);
if(!(sf^of))goto L5fa31c;
L5fa20e:steps+=1;
r7=r7;
L5fa210:steps+=4;
r0=LD(u32,4,(20u+r7),6267408u);
{u32 x=r0,y=(LD(u32,4,(312u+r5),6267411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6267417u);
if(!cf)goto L5fa305;
L5fa223:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(292u+r5),6267431u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6267437u);
if(((sf^of)|zf))goto L5fa2d7;
L5fa237:steps+=2;
r0=(296u+r5);
ST(u32,4,(20u+r4),r0,6267453u);
L5fa241:steps+=8;
r1=LD(u32,4,(20u+r4),6267457u);
r7=LD(u32,4,(0u+r1),6267461u);
r1=LD(u32,4,(52u+r7),6267463u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6267468u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(56u+r7),6267473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6267477u);
if(((sf^of)|zf))goto L5fa2bb;
L5fa25f:steps+=5;
r2=LD(u32,4,(44u+r4+(r2<<2)),6267487u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,6267494u);
r5=(0u+r2+(r6<<2));
r1=(0u+r1);
L5fa270:steps+=5;
r0=LD(u32,4,(0u+r5),6267504u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6267507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fa29c;
L5fa27d:steps+=2;
r1=LD(u32,4,(32u+r4),6267517u);
r6=(32u+r1+(r3<<2));
L5fa285:steps+=8;
ST(u32,4,(0u+r6),r0,6267525u);
r1=LD(u32,4,(52u+r7),6267527u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6267525u;goto out_flags;}goto L5fa285;}
L5fa29c:steps+=6;
r0=LD(u32,4,(24u+r4),6267548u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r7),6267558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6267561u);
if((sf^of)){if(steps>=X->end){pc=6267504u;goto out_flags;}goto L5fa270;}
L5fa2af:steps+=3;
r5=LD(u32,4,(64u+r4),6267567u);
r2=LD(u32,4,(28u+r4),6267571u);
r6=LD(u32,4,(36u+r4),6267575u);
L5fa2bb:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6267579u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6267579u);}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(292u+r5),6267587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6267593u);
if((sf^of)){if(steps>=X->end){pc=6267457u;goto out_flags;}goto L5fa241;}
L5fa2d3:steps+=1;
r7=LD(u32,4,(32u+r4),6267603u);
L5fa2d7:steps+=6;
r2=LD(u32,4,(408u+r5),6267607u);
r0=(32u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267616u);r4=p;}
r0=LD(u32,4,(4u+r2),6267617u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6267620u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6267623u,6267621u);r4=p;pc=t;goto out;}
L5fa2e7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa345;
L5fa2ee:steps+=5;
r0=LD(u32,4,(16u+r4),6267630u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(312u+r5),6267637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6267643u);
if(cf){if(steps>=X->end){pc=6267427u;goto out_flags;}goto L5fa223;}
L5fa305:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r7),0u,6267656u);
{u32 x=r6,y=(LD(u32,4,(28u+r7),6267663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6267666u);
if((sf^of)){if(steps>=X->end){pc=6267408u;goto out_flags;}goto L5fa210;}
L5fa31c:steps+=4;
{u32 x=LD(u32,4,(128u+r5),6267676u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,6267676u);}
r0=LD(u32,4,(128u+r5),6267683u);
{u32 x=r0,y=(LD(u32,4,(284u+r5),6267689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa359;
L5fa331:steps+=2;
r1=r5;
{u32 t=6266512u,p=r4-4;ST(u32,4,p,6267704u,6267699u);r4=p;pc=t;goto out;}
L5fa338:steps+=7;
{u32 x=LD(u32,4,r4,6267704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6267706u);r4+=4;r5=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6267712u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267716u);r4+=4;goto out;}
L5fa345:steps+=10;
r1=LD(u32,4,(16u+r4),6267717u);
ST(u32,4,(24u+r7),r6,6267721u);
ST(u32,4,(20u+r7),r1,6267724u);
{u32 x=LD(u32,4,r4,6267727u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267728u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6267729u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6267732u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267736u);r4+=4;goto out;}
L5fa359:steps+=4;
r2=LD(u32,4,(400u+r5),6267737u);
r0=LD(u32,4,(12u+r2),6267743u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6267746u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6267749u,6267747u);r4=p;pc=t;goto out;}
L5fa365:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6267752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6267754u);r4+=4;r5=x;}
r0=4u;
{u32 x=LD(u32,4,r4,6267760u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fa380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6267776u:goto L5fa380;
case 6267808u:goto L5fa3a0;
case 6267821u:goto L5fa3ad;
case 6267823u:goto L5fa3af;
case 6267837u:goto L5fa3bd;
case 6267848u:goto L5fa3c8;
case 6267855u:goto L5fa3cf;
case 6267861u:goto L5fa3d5;
case 6267884u:goto L5fa3ec;
case 6267891u:goto L5fa3f3;
case 6267901u:goto L5fa3fd;
case 6267930u:goto L5fa41a;
case 6267949u:goto L5fa42d;
case 6267958u:goto L5fa436;
case 6267976u:goto L5fa448;
case 6267980u:goto L5fa44c;
case 6268017u:goto L5fa471;
case 6268020u:goto L5fa474;
case 6268035u:goto L5fa483;
case 6268052u:goto L5fa494;
case 6268074u:goto L5fa4aa;
case 6268078u:goto L5fa4ae;
case 6268105u:goto L5fa4c9;
case 6268113u:goto L5fa4d1;
case 6268143u:goto L5fa4ef;
default:goto out_flags;}
L5fa380:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6267779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267780u);r4=p;}
r7=LD(u32,4,(44u+r4),6267781u);
r0=LD(u32,4,(284u+r7),6267785u);
r5=LD(u32,4,(392u+r7),6267791u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6267800u);
r4=(0u+r4);
L5fa3a0:steps+=4;
r0=LD(u32,4,(124u+r7),6267808u);
r1=LD(u32,4,(132u+r7),6267811u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fa3bd;
L5fa3ad:steps+=1;
if(!zf)goto L5fa3d5;
L5fa3af:steps+=3;
r0=LD(u32,4,(128u+r7),6267823u);
{u32 x=r0,y=(LD(u32,4,(136u+r7),6267829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5fa3d5;
L5fa3bd:steps+=4;
r1=LD(u32,4,(400u+r7),6267837u);
r2=LD(u32,4,(0u+r1),6267843u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267845u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6267848u,6267846u);r4=p;pc=t;goto out;}
L5fa3c8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6267808u;goto out_flags;}goto L5fa3a0;}
L5fa3cf:steps+=4;
{u32 x=LD(u32,4,r4,6267855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6267856u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6267860u);r4+=4;goto out;}
L5fa3d5:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267861u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r7),6267864u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6267867u);r4=p;}
r6=LD(u32,4,(196u+r7),6267868u);
ST(u32,4,(28u+r4),r3,6267874u);
if(((sf^of)|zf))goto L5fa4ef;
L5fa3ec:steps+=2;
{u32 x=r5,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r5,6267887u);
L5fa3f3:steps+=2;
{u32 x=LD(u8,1,(48u+r6),6267891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa4d1;
L5fa3fd:steps+=12;
r0=LD(u32,4,(12u+r6),6267901u);
r2=LD(u32,4,(136u+r7),6267904u);
r1=LD(u32,4,(4u+r7),6267910u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(32u+r1),6267916u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6267919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267921u);r4=p;}
r0=LD(u32,4,(0u+r5),6267922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267926u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267927u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6267930u,6267928u);r4=p;pc=t;goto out;}
L5fa41a:steps+=5;
r2=LD(u32,4,(56u+r4),6267930u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(136u+r7),6267937u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6267943u);
if(!cf)goto L5fa436;
L5fa42d:steps+=3;
r0=LD(u32,4,(12u+r6),6267949u);
ST(u32,4,(16u+r4),r0,6267952u);
goto L5fa44c;
L5fa436:steps+=7;
r1=LD(u32,4,(12u+r6),6267958u);
r0=LD(u32,4,(32u+r6),6267961u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6267966u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6267966u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6267970u);
if(!zf)goto L5fa44c;
L5fa448:steps+=1;
ST(u32,4,(16u+r4),r1,6267976u);
L5fa44c:steps+=10;
r1=LD(u32,4,(412u+r7),6267980u);
r2=LD(u32,4,(4u+r1+(r3<<2)),6267986u);
r0=LD(u32,4,(56u+r4),6267990u);
r1=LD(u32,4,(0u+r0+(r3<<2)),6267994u);
ST(u32,4,(20u+r4),r1,6267997u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6268003u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6268007u);
ST(u32,4,(24u+r4),r1,6268011u);
if(((sf^of)|zf))goto L5fa4d1;
L5fa471:steps+=1;
r0=LD(u32,4,(28u+r6),6268017u);
L5fa474:steps+=6;
r2=LD(u32,4,(40u+r4),6268020u);
r3=LD(u32,4,(0u+r2+(r1<<2)),6268024u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fa4ae;
L5fa483:steps+=8;
r0=LD(u32,4,(20u+r4),6268035u);
r1=LD(u32,4,(52u+r4),6268039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268045u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6268046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6268047u);r4=p;}
{u32 t=LD(u32,4,(64u+r4),6268048u),p=r4-4;ST(u32,4,p,6268052u,6268048u);r4=p;pc=t;goto out;}
L5fa494:steps+=7;
r0=LD(u32,4,(28u+r6),6268052u);
{u32 x=r7,y=(LD(u32,4,(36u+r6),6268055u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6268035u;goto out_flags;}goto L5fa483;}
L5fa4aa:steps+=1;
r1=LD(u32,4,(24u+r4),6268074u);
L5fa4ae:steps+=8;
r7=LD(u32,4,(20u+r4),6268078u);
r2=LD(u32,4,(36u+r6),6268082u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6268088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r7+(r2<<2));
ST(u32,4,(20u+r4),r2,6268095u);
ST(u32,4,(24u+r4),r1,6268099u);
if((sf^of)){if(steps>=X->end){pc=6268020u;goto out_flags;}goto L5fa474;}
L5fa4c9:steps+=2;
r3=LD(u32,4,(28u+r4),6268105u);
r7=LD(u32,4,(52u+r4),6268109u);
L5fa4d1:steps+=8;
r5=LD(u32,4,(32u+r4),6268113u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r7),6268126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,6268129u);
ST(u32,4,(32u+r4),r5,6268133u);
if((sf^of)){if(steps>=X->end){pc=6267891u;goto out_flags;}goto L5fa3f3;}
L5fa4ef:steps+=11;
{u32 x=LD(u32,4,(136u+r7),6268143u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r7),z,6268143u);}
r0=LD(u32,4,(136u+r7),6268150u);
{u32 x=r0,y=(LD(u32,4,(284u+r7),6268156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6268162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6268163u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6268166u);r4+=4;r7=x;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6268170u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6268174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
