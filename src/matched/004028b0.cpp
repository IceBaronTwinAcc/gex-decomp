typedef int HRESULT;
typedef unsigned long DWORD;
typedef void* LPVOID;
typedef DWORD* LPDWORD;

struct IDirectSoundBuffer;
struct IDirectSoundBufferVtbl {
    HRESULT (__stdcall *QueryInterface)(IDirectSoundBuffer*, const void*, void**);
    unsigned long (__stdcall *AddRef)(IDirectSoundBuffer*);
    unsigned long (__stdcall *Release)(IDirectSoundBuffer*);
    HRESULT (__stdcall *GetCaps)(IDirectSoundBuffer*, void*);
    HRESULT (__stdcall *GetCurrentPosition)(IDirectSoundBuffer*, DWORD*, DWORD*);
    HRESULT (__stdcall *GetFormat)(IDirectSoundBuffer*, void*, DWORD, DWORD*);
    HRESULT (__stdcall *GetVolume)(IDirectSoundBuffer*, long*);
    HRESULT (__stdcall *GetPan)(IDirectSoundBuffer*, long*);
    HRESULT (__stdcall *GetFrequency)(IDirectSoundBuffer*, DWORD*);
    HRESULT (__stdcall *GetStatus)(IDirectSoundBuffer*, DWORD*);
    HRESULT (__stdcall *Initialize)(IDirectSoundBuffer*, void*);
    HRESULT (__stdcall *Lock)(IDirectSoundBuffer*, DWORD, DWORD, LPVOID*, LPDWORD, LPVOID*, LPDWORD, DWORD);
    HRESULT (__stdcall *Play)(IDirectSoundBuffer*, DWORD, DWORD, DWORD);
    HRESULT (__stdcall *SetCurrentPosition)(IDirectSoundBuffer*, DWORD);
    HRESULT (__stdcall *SetFormat)(IDirectSoundBuffer*, const void*);
    HRESULT (__stdcall *SetVolume)(IDirectSoundBuffer*, long);
    HRESULT (__stdcall *SetPan)(IDirectSoundBuffer*, long);
    HRESULT (__stdcall *SetFrequency)(IDirectSoundBuffer*, DWORD);
    HRESULT (__stdcall *SetStatus)(IDirectSoundBuffer*, DWORD);
    HRESULT (__stdcall *Unlock)(IDirectSoundBuffer*, LPVOID, DWORD, LPVOID, DWORD);
};

struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
extern "C" IDirectSoundBuffer *FUN_0048A040;
extern "C" const char D_004516AC[];
extern "C" void (__stdcall *_imp_OutputDebugStringA)(const char *);
extern "C" void * __cdecl memset(void *, int, unsigned int);

extern "C" void music_clear_playback_buffer(DWORD bufferOffset, DWORD byteCount)
{
    HRESULT lockResult;
    LPVOID *firstSegmentOut;
    LPDWORD firstSegmentBytesOut;
    LPVOID *secondSegmentOut;
    LPDWORD secondSegmentBytesOut;
    LPVOID firstSegment;
    DWORD secondSegmentBytes;
    LPVOID secondSegment;
    DWORD firstSegmentBytes;

    secondSegmentBytesOut = &secondSegmentBytes;
    secondSegmentOut = &secondSegment;
    firstSegmentBytesOut = &firstSegmentBytes;
    firstSegmentOut = &firstSegment;
    lockResult = FUN_0048A040->lpVtbl->Lock(FUN_0048A040, bufferOffset, byteCount, firstSegmentOut, firstSegmentBytesOut, secondSegmentOut, secondSegmentBytesOut, 0);
    if (lockResult == 0) {
        memset(firstSegment, 0x80, byteCount);
        FUN_0048A040->lpVtbl->Unlock(FUN_0048A040, firstSegment, firstSegmentBytes, secondSegment, secondSegmentBytes);
        return;
    }
    _imp_OutputDebugStringA(D_004516AC);
}