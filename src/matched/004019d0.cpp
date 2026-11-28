typedef unsigned long DWORD; typedef void *HANDLE;
struct SoundBuffer { void **vtable; };
typedef DWORD (__stdcall *BufferRelease)(SoundBuffer *);
typedef long (__stdcall *BufferPlay)(SoundBuffer *, DWORD, DWORD, DWORD);
typedef long (__stdcall *BufferSetVolume)(SoundBuffer *, long);
extern "C" {
extern SoundBuffer *DAT_0049A068;
extern int DAT_0049A054;
extern void *DAT_0049A070;
extern long FUN_0049FB50;
extern const char STR_004514B8[];
extern int (__cdecl *_imp_wsprintfA)(char *, const char *, ...);
extern HANDLE (__stdcall *_imp_CreateFileA)(const char *, DWORD, DWORD, void *, DWORD, DWORD, HANDLE);
extern DWORD (__stdcall *_imp_GetFileSize)(HANDLE, DWORD *);
extern int (__stdcall *_imp_CloseHandle)(HANDLE);
int __cdecl SND_CreateDirectSoundBuffer_00401720(void *, SoundBuffer **, DWORD, DWORD);
int __cdecl vfx_load_from_file(SoundBuffer *, HANDLE, DWORD);
}
extern "C" void VFX_DoPlay_004019d0(void) {
 char filename[256]; HANDLE hFile; DWORD fileSize; int result;
 if (DAT_0049A068) { ((BufferRelease)DAT_0049A068->vtable[2])(DAT_0049A068); DAT_0049A068 = 0; }
 _imp_wsprintfA(filename, STR_004514B8, DAT_0049A054);
 hFile = _imp_CreateFileA(filename, 0x80000000UL, 1, 0, 3, 0x08000000UL, 0);
 if (hFile != (HANDLE)-1) {
  fileSize = _imp_GetFileSize(hFile, 0);
  result = SND_CreateDirectSoundBuffer_00401720(DAT_0049A070, &DAT_0049A068, fileSize, 0x5622);
  if (result) {
   result = vfx_load_from_file(DAT_0049A068, hFile, fileSize);
   if (result) {
    _imp_CloseHandle(hFile);
    ((BufferSetVolume)DAT_0049A068->vtable[15])(DAT_0049A068, FUN_0049FB50);
    ((BufferPlay)DAT_0049A068->vtable[12])(DAT_0049A068, 0, 0, 0);
    return;
   }
   ((BufferRelease)DAT_0049A068->vtable[2])(DAT_0049A068);
  }
  DAT_0049A068 = 0;
  _imp_CloseHandle(hFile);
 }
}