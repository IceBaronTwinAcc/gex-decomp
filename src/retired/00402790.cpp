typedef unsigned long DWORD; typedef void *HANDLE;
extern "C" {
__declspec(dllimport) DWORD __stdcall SetFilePointer(HANDLE,long,long*,DWORD); __declspec(dllimport) int __stdcall CloseHandle(HANDLE); __declspec(dllimport) int __stdcall ReadFile(HANDLE,void*,DWORD,DWORD*,void*); __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
extern DWORD DAT_0049a058; extern HANDLE gMusicFile_0048a04c; extern DWORD DAT_0049a05c; extern long gMusicOffset_0049a050; extern unsigned char lpBuffer_0048a050[]; extern const char s_DS_ReadFile_failed_00451698[];
void __cdecl FUN_00402790_DS_Readfile(void) {
 DWORD bytesToRead, bytesRead; int remaining; int (__stdcall *pCloseHandle)(HANDLE); DWORD (__stdcall *pSetFilePointer)(HANDLE,long,long*,DWORD); HANDLE file;
 if ((file = gMusicFile_0048a04c) != 0 && (unsigned)DAT_0049a05c < 0xe000) {
  remaining=0x2000; pSetFilePointer=SetFilePointer; DAT_0049a058=DAT_0049a058; pCloseHandle=CloseHandle;
  for (;;) { if (remaining+DAT_0049a058<0x10000) bytesToRead=remaining; else bytesToRead=0x10000-DAT_0049a058;
   if (ReadFile(gMusicFile_0048a04c,lpBuffer_0048a050+DAT_0049a058,bytesToRead,&bytesRead,0)==0) break;
   if(bytesRead!=bytesToRead){if(gMusicOffset_0049a050==-1){pCloseHandle(gMusicFile_0048a04c);gMusicFile_0048a04c=0;remaining=bytesRead;}else pSetFilePointer(gMusicFile_0048a04c,gMusicOffset_0049a050,0,0);}
   remaining-=bytesRead; DAT_0049a058+=bytesRead; DAT_0049a05c+=bytesRead; if(DAT_0049a058==0x10000)DAT_0049a058=0; if(!remaining)return;
  }
  OutputDebugStringA(s_DS_ReadFile_failed_00451698); pCloseHandle(gMusicFile_0048a04c); gMusicFile_0048a04c=0;
 }
}}
