typedef unsigned long DWORD;
typedef long HRESULT;
typedef int BOOL;
typedef void *HANDLE;
typedef void *LPVOID;
typedef char CHAR;
struct IDirectSoundBuffer;
struct IDirectSoundBufferVtbl {
    void *unused00[11];
    HRESULT (__stdcall *Lock)(IDirectSoundBuffer *, DWORD, DWORD, LPVOID *, DWORD *, LPVOID *, DWORD *, DWORD);
    HRESULT (__stdcall *Play)(IDirectSoundBuffer *, DWORD, DWORD, DWORD);
    HRESULT (__stdcall *SetCurrentPosition)(IDirectSoundBuffer *, DWORD);
    void *unused38;
    HRESULT (__stdcall *SetVolume)(IDirectSoundBuffer *, long);
    void *unused40;
    void *unused44;
    HRESULT (__stdcall *Stop)(IDirectSoundBuffer *);
    HRESULT (__stdcall *Unlock)(IDirectSoundBuffer *, LPVOID, DWORD, LPVOID, DWORD);
};
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
struct SECURITY_ATTRIBUTES;
struct OVERLAPPED;
extern "C" {
__declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE);
__declspec(dllimport) HANDLE __stdcall CreateFileA(const CHAR *, DWORD, DWORD, SECURITY_ATTRIBUTES *, DWORD, DWORD, HANDLE);
__declspec(dllimport) void __stdcall OutputDebugStringA(const CHAR *);
__declspec(dllimport) BOOL __stdcall ReadFile(HANDLE, LPVOID, DWORD, DWORD *, OVERLAPPED *);
__declspec(dllimport) int __cdecl wsprintfA(CHAR *, const CHAR *, ...);
void * __cdecl memcpy(void *, const void *, unsigned int);
int __cdecl music_create_playback_buffer(void);
extern IDirectSoundBuffer *FUN_0048A040;
extern HANDLE D_0048A04C;
extern DWORD FUN_0048A034;
extern unsigned char D_0048A050[];
extern const CHAR STR_00451700[];
extern const CHAR D_004516E8[];
extern const CHAR D_004516D4[];
extern const CHAR D_004516C0[];
extern DWORD D_0049A058;
extern long D_0048A044;
extern DWORD D_0049A060;
extern DWORD D_0048A038;
extern DWORD D_0049A05C;
}
extern "C" void __cdecl SoundThreadOpenMusic_00402a00(void)
{
    LPVOID firstSegment; DWORD secondSegmentBytes; LPVOID secondSegment; DWORD firstSegmentBytes; DWORD bytesRead; CHAR fileName[256];
    if (FUN_0048A040 != 0 || music_create_playback_buffer() != 0) {
        if (D_0048A04C != 0) { CloseHandle(D_0048A04C); D_0048A04C = 0; }
        FUN_0048A040->lpVtbl->Stop(FUN_0048A040);
        FUN_0048A040->lpVtbl->SetCurrentPosition(FUN_0048A040, 0);
        wsprintfA(fileName, STR_00451700, FUN_0048A034);
        D_0048A04C = CreateFileA(fileName, 0x80000000UL, 1, 0, 3, 0x08000000UL, 0);
        if (D_0048A04C == (HANDLE)-1) {
            wsprintfA(fileName, D_004516E8, FUN_0048A034);
            OutputDebugStringA(fileName); D_0048A04C = 0; return;
        }
        if (ReadFile(D_0048A04C, D_0048A050, 0xe000, &bytesRead, 0) == 0) {
            OutputDebugStringA(D_004516D4); CloseHandle(D_0048A04C); D_0048A04C = 0; return;
        }
        if (FUN_0048A040->lpVtbl->Lock(FUN_0048A040, 0, 0x2b11, &firstSegment, &firstSegmentBytes, &secondSegment, &secondSegmentBytes, 0) != 0) {
            OutputDebugStringA(D_004516C0); CloseHandle(D_0048A04C); D_0048A04C = 0; return;
        }
        memcpy(firstSegment, D_0048A050, 0x2b11);
        FUN_0048A040->lpVtbl->Unlock(FUN_0048A040, firstSegment, firstSegmentBytes, secondSegment, secondSegmentBytes);
        D_0049A058 = 0xe000; D_0049A060 = 0x2b11; D_0048A038 = 1; D_0049A05C = 0xb4ef;
        FUN_0048A040->lpVtbl->SetVolume(FUN_0048A040, D_0048A044);
        FUN_0048A040->lpVtbl->Play(FUN_0048A040, 0, 0, 1);
    }
}
