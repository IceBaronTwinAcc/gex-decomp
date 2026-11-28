typedef struct IDirectSoundBuffer IDirectSoundBuffer;
typedef struct IDirectSoundBufferVtbl {
    void *QueryInterface, *AddRef, *Release, *GetCaps, *GetCurrentPosition, *GetFormat, *GetVolume, *GetPan,
        *GetFrequency, *GetStatus, *Initialize;
    long (__stdcall *Lock)(IDirectSoundBuffer *self, unsigned long offset, unsigned long bytes,
        void **ptr1, unsigned long *bytes1, void **ptr2, unsigned long *bytes2, unsigned long flags);
    void *Play, *SetCurrentPosition, *SetFormat, *SetVolume, *SetPan, *SetFrequency, *Stop;
    long (__stdcall *Unlock)(IDirectSoundBuffer *self, void *ptr1, unsigned long bytes1, void *ptr2, unsigned long bytes2);
    long (__stdcall *Restore)(IDirectSoundBuffer *self);
} IDirectSoundBufferVtbl;
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
extern "C" {
void *__cdecl memset(void *dst, int value, unsigned int count);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *text);
extern IDirectSoundBuffer *FUN_0048A040;
extern unsigned int D_0049A05C;
void *__cdecl memcpy(void *dst, const void *src, unsigned int count);
extern unsigned int D_0049A060;
extern unsigned char D_0048A050[];
extern char D_00451668[];
void __cdecl music_copy_stream_to_playback_buffer(int bufferHalf)
{
    register unsigned int chunk;
    void *ptr1;
    register void *ptr2;
    register unsigned long bytes1;
    unsigned char *source;
    register unsigned int left;
    unsigned char *dest;
    long result;
    unsigned long bytes2;
    if (bufferHalf)
        result = FUN_0048A040->lpVtbl->Lock(FUN_0048A040, 0x2b11, 0x2b11,
            &ptr1, &bytes1, &ptr2, &bytes2, 0);
    else
        result = FUN_0048A040->lpVtbl->Lock(FUN_0048A040, 0, 0x2b11,
            &ptr1, &bytes1, &ptr2, &bytes2, 0);
    if (!result) {
        dest = (unsigned char *)ptr1;
        left = 0x2b11;
        do {
            chunk = left;
            if (D_0049A05C) {
                source = D_0048A050 + D_0049A060;
                if (left > D_0049A05C)
                    chunk = D_0049A05C;
                if (D_0049A060 + chunk >= 0x10000) {
                    chunk = 0x10000 - D_0049A060;
                    D_0049A060 = 0;
                } else
                    D_0049A060 += chunk;
                D_0049A05C -= chunk;
                memcpy(dest, source, chunk);
            } else
                memset(dest, 0x80, left);
            dest += chunk;
            left -= (unsigned)chunk;
        } while (left);
        FUN_0048A040->lpVtbl->Unlock(FUN_0048A040, ptr1, bytes1, ptr2, bytes2);
    } else
        OutputDebugStringA(D_00451668);
}
}
