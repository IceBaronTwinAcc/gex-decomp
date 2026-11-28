typedef struct IDirectSoundBuffer IDirectSoundBuffer;
typedef struct IDirectSoundBufferVtbl {
    long (__stdcall *QueryInterface)(IDirectSoundBuffer *self, void *iid, void **object);
    unsigned long (__stdcall *AddRef)(IDirectSoundBuffer *self);
    unsigned long (__stdcall *Release)(IDirectSoundBuffer *self);
    long (__stdcall *GetCaps)(IDirectSoundBuffer *self, void *caps);
    long (__stdcall *GetCurrentPosition)(IDirectSoundBuffer *self, unsigned long *play, unsigned long *write);
    long (__stdcall *GetFormat)(IDirectSoundBuffer *self, void *format, unsigned long size, unsigned long *written);
    long (__stdcall *GetVolume)(IDirectSoundBuffer *self, long *volume);
    long (__stdcall *GetPan)(IDirectSoundBuffer *self, long *pan);
    long (__stdcall *GetFrequency)(IDirectSoundBuffer *self, unsigned long *frequency);
    long (__stdcall *GetStatus)(IDirectSoundBuffer *self, unsigned long *status);
    long (__stdcall *Initialize)(IDirectSoundBuffer *self, void *ds, void *desc);
    long (__stdcall *Lock)(IDirectSoundBuffer *self, unsigned long offset, unsigned long bytes, void **p1, unsigned long *n1, void **p2, unsigned long *n2, unsigned long flags);
    long (__stdcall *Play)(IDirectSoundBuffer *self, unsigned long reserved, unsigned long priority, unsigned long flags);
    long (__stdcall *SetCurrentPosition)(IDirectSoundBuffer *self, unsigned long position);
    long (__stdcall *SetFormat)(IDirectSoundBuffer *self, void *format);
    long (__stdcall *SetVolume)(IDirectSoundBuffer *self, long volume);
    long (__stdcall *SetPan)(IDirectSoundBuffer *self, long pan);
    long (__stdcall *SetFrequency)(IDirectSoundBuffer *self, unsigned long frequency);
    long (__stdcall *Stop)(IDirectSoundBuffer *self);
} IDirectSoundBufferVtbl;
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetTickCount(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern int DAT_00487F88;
extern volatile int D_0049A064;
extern int DAT_0048A048;
extern void *DAT_0049A070;
extern volatile int FUN_0048A034;
extern int DAT_0049A054;
extern IDirectSoundBuffer *FUN_0048A040;
extern IDirectSoundBuffer *DAT_0049A068;
extern int D_0048A030;
extern int D_0048A044;
extern volatile int DAT_0048A03C;
void __cdecl SoundThreadOpenMusic_00402a00(void);
void __cdecl SoundThreadCloseMusic_004026d0(void);
void __cdecl VFX_DoPlay_004019d0(void);
void __cdecl music_refill_stream_buffer(void);
unsigned long __stdcall SoundThread_00402c00(void *param)
{
    unsigned long status;
    unsigned long start;
    long delay;
    D_0049A064 = 1;
    while (!DAT_00487F88) {
        if (DAT_0048A048) goto done;
        Sleep(0);
    }
    while (!DAT_0048A048) {
        start = GetTickCount();
        if (DAT_0049A070) {
            if (FUN_0048A034) {
                if (FUN_0048A034 == -1 && FUN_0048A040) {
                    FUN_0048A040->lpVtbl->Release(FUN_0048A040);
                    FUN_0048A040 = 0;
                    FUN_0048A034 = 0;
                } else {
                    SoundThreadOpenMusic_00402a00();
                    FUN_0048A034 = 0;
                }
            } else if (DAT_0049A054) {
                SoundThreadCloseMusic_004026d0();
                VFX_DoPlay_004019d0();
                DAT_0049A054 = 0;
            } else {
                if (DAT_0049A068) {
                    if (DAT_0049A068->lpVtbl->GetStatus(DAT_0049A068, &status) || !(status & 1)) {
                        DAT_0049A068->lpVtbl->Release(DAT_0049A068);
                        DAT_0049A068 = 0;
                    }
                }
                SoundThreadCloseMusic_004026d0();
                music_refill_stream_buffer();
            }
            if (D_0048A044 != D_0048A030) {
                D_0048A044 = D_0048A030;
                if (FUN_0048A040) FUN_0048A040->lpVtbl->SetVolume(FUN_0048A040, D_0048A030);
            }
        } else {
            FUN_0048A034 = 0;
            DAT_0049A054 = 0;
        }
        if (DAT_0048A03C) {
            if (FUN_0048A040) FUN_0048A040->lpVtbl->Stop(FUN_0048A040);
            if (DAT_0049A068) DAT_0049A068->lpVtbl->Stop(DAT_0049A068);
            D_0049A064 = 0;
            while (DAT_0048A03C && !DAT_0048A048) Sleep(0);
            D_0049A064 = 1;
            if (DAT_0048A048) break;
            if (FUN_0048A040 && !FUN_0048A034) FUN_0048A040->lpVtbl->Play(FUN_0048A040, 0, 0, 1);
            if (DAT_0049A068) DAT_0049A068->lpVtbl->Play(DAT_0049A068, 0, 0, 0);
        } else {
            delay = start - GetTickCount() + 100;
            if (delay > 0) Sleep(delay);
        }
    }
done:
    if (FUN_0048A040) {
        FUN_0048A040->lpVtbl->Release(FUN_0048A040);
        FUN_0048A040 = 0;
    }
    if (DAT_0049A068) {
        DAT_0049A068->lpVtbl->Release(DAT_0049A068);
        DAT_0049A068 = 0;
    }
    FUN_0048A034 = 0;
    DAT_0049A054 = 0;
    D_0049A064 = 0;
    return 0;
}
}