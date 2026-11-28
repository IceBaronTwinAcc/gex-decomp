extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
}
extern "C" {
extern int DAT_0045B210, DAT_00463FE8, DAT_00463FEC, GEX_pGlob_004a2ad4;
int __cdecl GOB_GetCurrentFrameWithDefault_0041a380(int);
unsigned int __cdecl UTL_ReallyRandom32_00428c60();
int __cdecl UTL_ReallyRandom_00428c80(int);
int __cdecl GOB_AddObject_004195d0(int,int,int,int);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(int,int);
void __cdecl _FUN_0042E850(int);
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int);
void __cdecl GOB_Remove_00419a80(int);
int __cdecl FUN_00431fa0(int* object,int arg) {
 int i,j;
 int frame=GOB_GetCurrentFrameWithDefault_0041a380((int)object);
 if(frame) {
  object[0x30]=(int)(object+0x47); object[0x33]-=0x100;
  if(object[0x28]!=0x20) ++object[0x28];
  if(!arg && !(UTL_ReallyRandom32_00428c60()&7)) {
   int* added=(int*)GOB_AddObject_004195d0(0x5c,
     object[0x2a]-((UTL_ReallyRandom32_00428c60()&0xf)<<16)+object[0x1e]+0x70000,
     object[0x2b]-((UTL_ReallyRandom32_00428c60()&0xf)<<16)+object[0x1f]+0x70000,
     GEX_pGlob_004a2ad4);
   if(added) {
    added[0x1b]|=0xc000; added[0x21]=0x7fff0000;
    added[0x20]=((UTL_ReallyRandom32_00428c60()&0xf)<<15)-0x38000;
    added[0x24]=0x7fff0000; added[0x23]=-UTL_ReallyRandom_00428c80(0x40000);
    added[0x25]=0x4000; added[0x14]=0x1b; added[0x26]=6; added[0x1c]=0x30;
    if(object[0x38]&0x40) added[0x38]|=0x40;
    GOB_PutObjectInfrontOfObject_00419be0((int)added,(int)object);
   }
  }
  int* p=(int*)*(int*)(frame+0x18);
  if(p && *p) {
   int node=*p,count=object[0x28];
   unsigned short* src=(unsigned short*)(*(int*)((char*)&DAT_0045B210+arg*4)+object[0x27]*2+4);
   if(src[count]==0xffff) { if(!(object[0x38]&0x20000)) GOB_Remove_00419a80((int)object); return 1; }
   unsigned short* dst;
   int base=*(int*)(node+0xc);
   if(*(char*)(base-4)==0) {
    dst=(unsigned short*)((char*)object+0x11e);
    *(int*)((char*)object+0x11a)=-256; *(unsigned short*)((char*)object+0x11c)=0;
    for(i=0;i<count;++i) *dst++=*src++;
    src=(unsigned short*)(base+count*2);
    for(j=count;j<0x10;++j) *dst++=*src++;
   } else {
    dst=(unsigned short*)&DAT_00463FEC; object[0x30]=(int)&DAT_00463FEC; DAT_00463FE8=0xffffff01;
    int row=0;
    do {
     int copied=0;
     for(i=0;i<count;++i) { *dst++=*src++; copied=count; }
     src=(unsigned short*)(base+(copied+row)*2);
     if(copied<0x20) for(j=copied;j<0x20;++j) *dst++=*src++;
     row+=0x20;
    } while(row<0x100);
    *(unsigned short*)object[0x30]=0;
   }
   if(!(object[0x38]&0x40)) GOB_DisplayObjectScaleAndRotate_00441150((int)object);
   else {
    int x=object[0x1e],y=object[0x1f],top=object[0x32],bottom=object[0x33];
    _FUN_0042E850((int)object); GOB_DisplayObjectScaleAndRotate_00441150((int)object);
    object[0x1e]=x; object[0x1f]=y; object[0x32]=top; object[0x33]=bottom;
   }
  }
  ++object[0x27];
 }
 return 0;
}
}