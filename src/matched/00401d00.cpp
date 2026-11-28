// FUNCTION: GEX 0x401d00
typedef struct IDirectSound IDirectSound;
typedef struct IDirectSoundBuffer IDirectSoundBuffer;
typedef struct IDirectSoundBufferVtbl {
    void *QueryInterface, *AddRef;
    unsigned long (__stdcall *Release)(IDirectSoundBuffer *self);
    void *GetCaps, *GetCurrentPosition, *GetFormat, *GetVolume, *GetPan, *GetFrequency;
    long (__stdcall *GetStatus)(IDirectSoundBuffer *self, unsigned long *status);
    void *Initialize, *Lock;
    long (__stdcall *Play)(IDirectSoundBuffer *self, unsigned long reserved, unsigned long priority, unsigned long flags);
    void *SetCurrentPosition, *SetFormat;
    long (__stdcall *SetVolume)(IDirectSoundBuffer *self, long volume);
} IDirectSoundBufferVtbl;
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
extern "C" {
extern IDirectSound *DAT_0049a070;
extern IDirectSoundBuffer *D_0049fb28;
extern int D_0049a06c;
extern unsigned long D_00451048[4];
extern unsigned char *D_0049f6b0[4];
int __cdecl SND_CreateDirectSoundBuffer_00401720(IDirectSound *sound, IDirectSoundBuffer **buffer, unsigned long bytes, unsigned long rate);
int __cdecl SND_FillDirectSoundBuffer_004017d0(IDirectSoundBuffer *buffer, unsigned long offset, unsigned char *data, unsigned long bytes);
void __cdecl SND_PlayPreviewSound_00401d00(int sound, long volume)
{
    unsigned long status;
    int soundIndex;
    soundIndex = sound - 0x40;
    if (!DAT_0049a070)
        return;
    if (D_0049fb28) {
        if (soundIndex == D_0049a06c) {
            D_0049fb28->lpVtbl->GetStatus(D_0049fb28, &status);
            if (status & 1) {
                D_0049fb28->lpVtbl->SetVolume(D_0049fb28, volume);
                return;
            }
        }
        D_0049fb28->lpVtbl->Release(D_0049fb28);
        D_0049fb28 = 0;
    }
    D_0049a06c = soundIndex;
    if (SND_CreateDirectSoundBuffer_00401720(DAT_0049a070, &D_0049fb28, D_00451048[soundIndex], 0x2b11)
        && SND_FillDirectSoundBuffer_004017d0(D_0049fb28, 0, D_0049f6b0[soundIndex], D_00451048[soundIndex])) {
        D_0049fb28->lpVtbl->SetVolume(D_0049fb28, volume);
        D_0049fb28->lpVtbl->Play(D_0049fb28, 0, 0, 0);
    }
}
}
