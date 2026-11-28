typedef struct IDirectSoundBuffer IDirectSoundBuffer;
typedef struct IDirectSoundBufferVtbl {
    void *QueryInterface, *AddRef, *Release, *GetCaps, *GetCurrentPosition, *GetFormat, *GetVolume, *GetPan,
        *GetFrequency, *GetStatus, *Initialize;
    long (__stdcall *Lock)(IDirectSoundBuffer *self, unsigned long offset, unsigned long bytes,
        void **firstRegion, unsigned long *firstRegionBytes, void **secondRegion, unsigned long *secondRegionBytes, unsigned long flags);
    void *Play, *SetCurrentPosition, *SetFormat, *SetVolume, *SetPan, *SetFrequency, *Stop;
    long (__stdcall *Unlock)(IDirectSoundBuffer *self, void *firstRegion, unsigned long firstRegionBytes, void *secondRegion, unsigned long secondRegionBytes);
    long (__stdcall *Restore)(IDirectSoundBuffer *self);
} IDirectSoundBufferVtbl;
struct IDirectSoundBuffer { IDirectSoundBufferVtbl *lpVtbl; };
extern "C" {
void *__cdecl memcpy(void *dst, const void *src, unsigned int count);
int __cdecl SND_FillDirectSoundBuffer_004017d0(IDirectSoundBuffer *buffer, unsigned long offset, unsigned char *data, unsigned long bytes)
{
    void *secondRegion;
    unsigned long firstRegionBytes;
    unsigned long secondRegionBytes;
    void *firstRegion;
    long lockResult;
    lockResult = buffer->lpVtbl->Lock(buffer, offset, bytes, &firstRegion, &firstRegionBytes, &secondRegion, &secondRegionBytes, 0);
    if (lockResult == (long)0x88780096) {
        buffer->lpVtbl->Restore(buffer);
        lockResult = buffer->lpVtbl->Lock(buffer, offset, bytes, &firstRegion, &firstRegionBytes, &secondRegion, &secondRegionBytes, 0);
    }
    if (lockResult == 0) {
        memcpy(firstRegion, data, firstRegionBytes);
        if (secondRegion)
            memcpy(secondRegion, data + firstRegionBytes, secondRegionBytes);
        if (buffer->lpVtbl->Unlock(buffer, firstRegion, firstRegionBytes, secondRegion, secondRegionBytes) == 0)
            return 1;
    }
    return 0;
}
}
