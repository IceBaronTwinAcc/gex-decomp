typedef struct IDirectSoundBuffer IDirectSoundBuffer;
typedef struct IDirectSoundBufferVtbl {
    long (__stdcall *QueryInterface)(IDirectSoundBuffer *self, void *iid, void **object);
    unsigned long (__stdcall *AddRef)(IDirectSoundBuffer *self);
    unsigned long (__stdcall *Release)(IDirectSoundBuffer *self);
    long (__stdcall *GetCaps)(IDirectSoundBuffer *self, void *caps);
    long (__stdcall *GetCurrentPosition)(IDirectSoundBuffer *self, unsigned long *play, unsigned long *write);
} IDirectSoundBufferVtbl;
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
extern "C" {
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *text);
extern IDirectSoundBuffer *FUN_0048A040;
extern int D_0048A038;
extern int D_0049A05C;
extern int D_0048A04C;
extern char D_00451678[];
void __cdecl music_copy_stream_to_playback_buffer(int half);
void __cdecl SoundThreadCloseMusic_004026d0(void) {
    unsigned long play;
    unsigned long write;
    int crossedBufferHalf;
    if (!FUN_0048A040) return;
    if (!FUN_0048A040->lpVtbl->GetCurrentPosition(FUN_0048A040, &play, &write)) {
        crossedBufferHalf = 0;
        if (D_0048A038) {
            if (play < 0x2b11) crossedBufferHalf = 1;
        } else if (play >= 0x2b11) crossedBufferHalf = 1;
        if (crossedBufferHalf) {
            if (!D_0049A05C && !D_0048A04C) {
                FUN_0048A040->lpVtbl->Release(FUN_0048A040);
                FUN_0048A040 = 0;
                return;
            }
            music_copy_stream_to_playback_buffer(D_0048A038);
            D_0048A038 ^= 1;
        }
    } else {
        OutputDebugStringA(D_00451678);
    }
}
}