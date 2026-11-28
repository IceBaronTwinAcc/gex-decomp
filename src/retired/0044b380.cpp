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
}
struct StartupInfoForIO { unsigned char pad[0x30]; unsigned short cbReserved2; unsigned char *lpReserved2; };
extern "C" {
extern int *pioinfo; extern int *D_004A43D4; extern int nhandle;
void __cdecl FUN_00449D70(unsigned int); void *__cdecl malloc(unsigned int);
__declspec(dllimport) void __stdcall GetStartupInfoA(void *);
__declspec(dllimport) unsigned int __stdcall GetFileType(void *);
__declspec(dllimport) void *__stdcall GetStdHandle(int);
__declspec(dllimport) unsigned int __stdcall SetHandleCount(unsigned int);
int __cdecl sub_0044B380(void) {
 int *ioInfoBlock=(int*)malloc(0x100); if(!ioInfoBlock) FUN_00449D70(0x1b);
 nhandle=0x20; pioinfo=ioInfoBlock;
 int *nextEntry;
 if((unsigned int)ioInfoBlock<(unsigned int)(ioInfoBlock+0x40)) do { *((unsigned char*)ioInfoBlock+4)=0; nextEntry=ioInfoBlock+2; *ioInfoBlock=-1; *((unsigned char*)ioInfoBlock+5)=10; ioInfoBlock=nextEntry; } while((unsigned int)nextEntry<(unsigned int)((char*)pioinfo+0x100));
 StartupInfoForIO startupInfo; GetStartupInfoA(&startupInfo);
 if(startupInfo.cbReserved2&&startupInfo.lpReserved2) {
  unsigned int reservedHandleCount=*(unsigned int*)startupInfo.lpReserved2;
  unsigned int *startupFlags=(unsigned int*)(startupInfo.lpReserved2+4);
  unsigned char *startupHandle=(unsigned char*)(reservedHandleCount+(unsigned int)startupFlags);
  if((int)reservedHandleCount>=0x800) reservedHandleCount=0x800;
  unsigned int copyHandleCount=reservedHandleCount;
  if(nhandle<(int)reservedHandleCount) {
   int **ioInfoTableSlot=&D_004A43D4;
   do {
    ioInfoBlock=(int*)malloc(0x100); copyHandleCount=nhandle; if(!ioInfoBlock) break;
    *ioInfoTableSlot=ioInfoBlock; nhandle+=0x20;
    if((unsigned int)ioInfoBlock<(unsigned int)(ioInfoBlock+0x40)) do { *((unsigned char*)ioInfoBlock+4)=0; int *next=ioInfoBlock+2; *ioInfoBlock=-1; *((unsigned char*)ioInfoBlock+5)=10; ioInfoBlock=next; } while((unsigned int)ioInfoBlock<(unsigned int)((char*)*ioInfoTableSlot+0x100));
    ++ioInfoTableSlot; copyHandleCount=reservedHandleCount;
   } while(nhandle<(int)reservedHandleCount);
  }
  unsigned int handleIndex=0;
  if((int)copyHandleCount>0) do {
   if((*(int*)startupHandle!=-1)&&((*startupFlags&1)!=0)&&(((*startupFlags&8)!=0)||GetFileType((void*)*(int*)startupHandle)!=0)) {
    int *ioInfoEntry=(int*)((char*)((&pioinfo)[(handleIndex&0xffffffe7)>>3])+(handleIndex&0x1f)*8);
    *ioInfoEntry=*(int*)startupHandle; *((unsigned char*)ioInfoEntry+4)=(unsigned char)*startupFlags;
   }
   ++handleIndex; startupFlags=(unsigned int*)((char*)startupFlags+1); startupHandle+=4;
  } while((int)handleIndex<(int)copyHandleCount);
 }
 int standardHandleIndex=0;
 do { int *ioInfoTableSlot=pioinfo+standardHandleIndex*2;
  if(*ioInfoTableSlot==-1) {
   unsigned int DVar2=0xfffffff6; *((unsigned char*)(ioInfoTableSlot+1))=0x81;
   if(standardHandleIndex!=0) DVar2=(standardHandleIndex==1)-12;
   void *standardHandle=GetStdHandle((int)DVar2);
   if(standardHandle==(void*)-1||(DVar2=GetFileType(standardHandle))==0) *((unsigned char*)(ioInfoTableSlot+1))|=0x40;
   else { *ioInfoTableSlot=(int)standardHandle; if((DVar2&0xff)==2) *((unsigned char*)(ioInfoTableSlot+1))|=0x40; else if((DVar2&0xff)==3) *((unsigned char*)(ioInfoTableSlot+1))|=8; }
  } else *((unsigned char*)(ioInfoTableSlot+1))|=0x80;
  ++standardHandleIndex;
 } while(standardHandleIndex<3);
 return SetHandleCount(nhandle);
}
}