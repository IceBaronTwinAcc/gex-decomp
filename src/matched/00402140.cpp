typedef struct PCMWAVEFORMAT { unsigned short wFormatTag; unsigned short nChannels; unsigned long nSamplesPerSec; unsigned long nAvgBytesPerSec; unsigned short nBlockAlign; unsigned short wBitsPerSample; } PCMWAVEFORMAT;
typedef struct DSBUFFERDESC { unsigned long dwSize; unsigned long dwFlags; unsigned long dwBufferBytes; unsigned long dwReserved; void *lpwfxFormat; } DSBUFFERDESC;
typedef struct IDirectSoundBuffer IDirectSoundBuffer;
typedef struct IDirectSoundBufferVtbl {
 long (__stdcall *QueryInterface)(IDirectSoundBuffer *, void *, void **); unsigned long (__stdcall *AddRef)(IDirectSoundBuffer *); unsigned long (__stdcall *Release)(IDirectSoundBuffer *);
 long (__stdcall *GetCaps)(IDirectSoundBuffer *, void *); long (__stdcall *GetCurrentPosition)(IDirectSoundBuffer *, unsigned long *, unsigned long *); long (__stdcall *GetFormat)(IDirectSoundBuffer *, void *, unsigned long, unsigned long *);
 long (__stdcall *GetVolume)(IDirectSoundBuffer *, long *); long (__stdcall *GetPan)(IDirectSoundBuffer *, long *); long (__stdcall *GetFrequency)(IDirectSoundBuffer *, unsigned long *); long (__stdcall *GetStatus)(IDirectSoundBuffer *, unsigned long *);
 long (__stdcall *Initialize)(IDirectSoundBuffer *, void *, void *); long (__stdcall *Lock)(IDirectSoundBuffer *, unsigned long, unsigned long, void **, unsigned long *, void **, unsigned long *, unsigned long);
 long (__stdcall *Play)(IDirectSoundBuffer *, unsigned long, unsigned long, unsigned long); long (__stdcall *SetCurrentPosition)(IDirectSoundBuffer *, unsigned long); long (__stdcall *SetFormat)(IDirectSoundBuffer *, void *);
 long (__stdcall *SetVolume)(IDirectSoundBuffer *, long); long (__stdcall *SetPan)(IDirectSoundBuffer *, long); long (__stdcall *SetFrequency)(IDirectSoundBuffer *, unsigned long); long (__stdcall *Stop)(IDirectSoundBuffer *);
 long (__stdcall *Unlock)(IDirectSoundBuffer *, void *, unsigned long, void *, unsigned long);
} IDirectSoundBufferVtbl;
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
typedef struct IDirectSound IDirectSound;
typedef struct IDirectSoundVtbl {
 long (__stdcall *QueryInterface)(IDirectSound *, void *, void **); unsigned long (__stdcall *AddRef)(IDirectSound *); unsigned long (__stdcall *Release)(IDirectSound *);
 long (__stdcall *CreateSoundBuffer)(IDirectSound *, DSBUFFERDESC *, IDirectSoundBuffer **, void *); long (__stdcall *GetCaps)(IDirectSound *, void *);
 long (__stdcall *DuplicateSoundBuffer)(IDirectSound *, IDirectSoundBuffer *, IDirectSoundBuffer **); long (__stdcall *SetCooperativeLevel)(IDirectSound *, void *, unsigned long);
} IDirectSoundVtbl;
struct IDirectSound { IDirectSoundVtbl *lpVtbl; };
extern "C" {
void *__cdecl memset(void *, int, unsigned int); void *__cdecl memcpy(void *, const void *, unsigned int);
__declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned int);
__declspec(dllimport) int __stdcall sndPlaySoundA(const char *, unsigned int);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
long __stdcall DirectSoundCreate_00409870(void *, IDirectSound **, void *);
extern int D_004514B4; extern int D_0049FB1C; extern int DAT_0049fb24;
extern IDirectSound *DAT_0049A070; extern IDirectSoundBuffer *FUN_0048A040; extern IDirectSoundBuffer *DAT_0049A068; extern IDirectSoundBuffer *D_0049FB28;
extern IDirectSoundBuffer *D_0049FB30[8]; extern unsigned char D_0049A080[]; extern unsigned long D_0049FB14;
extern long D_0048A044; extern void *DAT_004875A0; extern char D_00487630[]; extern char D_0045152C[];
void __cdecl sound_release_directsound_resources(int enable) {
 unsigned long n1; void *firstRegion; PCMWAVEFORMAT format; unsigned long n2; void *secondRegion; DSBUFFERDESC desc; unsigned long write;
 if (!D_004514B4) {
  D_004514B4 += 1;
  if (enable) {
   if (D_0049FB1C) {
    do {
     sndPlaySoundA(0, 0); Sleep(500);
     if (!DirectSoundCreate_00409870(0, &DAT_0049A070, 0)) break;
     if (DAT_0049A070) { DAT_0049A070->lpVtbl->Release(DAT_0049A070); DAT_0049A070 = 0; }
    } while (MessageBoxA(0, D_00487630, D_0045152C, 0x2035) != 2);
    if (DAT_0049A070) {
     DAT_0049A070->lpVtbl->SetCooperativeLevel(DAT_0049A070, DAT_004875A0, 1);
     if (DAT_0049fb24) {
      memset(&format, 0, sizeof(format)); format.wFormatTag = 1; format.nChannels = 1; format.nSamplesPerSec = 0x5622; format.nAvgBytesPerSec = 0x5622; format.nBlockAlign = 1; format.wBitsPerSample = 8;
      memset(&desc, 0, sizeof(desc)); desc.dwSize = 0x14; desc.dwFlags = 0xe8; desc.dwBufferBytes = 0x5622; desc.lpwfxFormat = &format;
      if (!DAT_0049A070->lpVtbl->CreateSoundBuffer(DAT_0049A070, &desc, &FUN_0048A040, 0) && !FUN_0048A040->lpVtbl->Lock(FUN_0048A040, 0, 0x5622, &firstRegion, &n1, &secondRegion, &n2, 0)) {
       memcpy(firstRegion, D_0049A080, 0x5622); FUN_0048A040->lpVtbl->Unlock(FUN_0048A040, firstRegion, n1, secondRegion, n2);
       FUN_0048A040->lpVtbl->SetCurrentPosition(FUN_0048A040, D_0049FB14); FUN_0048A040->lpVtbl->SetVolume(FUN_0048A040, D_0048A044);
      }
     }
    }
   }
  } else {
   D_0049FB1C = 0; DAT_0049fb24 = 0;
   if (DAT_0049A070) {
    D_0049FB1C = 1;
    if (FUN_0048A040) { DAT_0049fb24 = 1; FUN_0048A040->lpVtbl->GetCurrentPosition(FUN_0048A040, &D_0049FB14, &write); }
    for (n1 = 0; n1 < 8; n1++) { if (D_0049FB30[n1]) { D_0049FB30[n1]->lpVtbl->Release(D_0049FB30[n1]); D_0049FB30[n1] = 0; } }
    if (DAT_0049A068) { DAT_0049A068->lpVtbl->Release(DAT_0049A068); DAT_0049A068 = 0; }
    if (FUN_0048A040) { FUN_0048A040->lpVtbl->Release(FUN_0048A040); FUN_0048A040 = 0; }
    if (D_0049FB28) { D_0049FB28->lpVtbl->Release(D_0049FB28); D_0049FB28 = 0; }
    DAT_0049A070->lpVtbl->Release(DAT_0049A070); DAT_0049A070 = 0;
   }
  }
  D_004514B4 = 0;
 }
}
}
