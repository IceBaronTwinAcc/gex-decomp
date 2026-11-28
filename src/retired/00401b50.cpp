typedef void (__stdcall *SoundMethod)();
struct SoundBuffer {
    SoundMethod *lpVtbl;
};
typedef unsigned long (__stdcall *ReleaseMethod)(SoundBuffer *);
typedef long (__stdcall *ValueMethod)(SoundBuffer *, long);
typedef long (__stdcall *PlayMethod)(SoundBuffer *, unsigned long, unsigned long, unsigned long);

extern "C" {
extern int D_004514AC;
extern int D_004514B0;
extern int DAT_004A2A98;
extern char D_004514C8[];
extern int DAT_00455C08;
extern void *DAT_0049A070;
extern int DAT_0049FB20;
extern int D_0049FB18;
extern SoundBuffer *D_0049FB30[];
extern unsigned int D_00451048[];
extern void *D_0049F6B0[];
void __cdecl assertfail_00405350(const char *, ...);
int __cdecl SND_CreateDirectSoundBuffer_00401720(void *, SoundBuffer **, unsigned int, unsigned int);
int __cdecl SND_FillDirectSoundBuffer_004017d0(SoundBuffer *, unsigned int, void *, unsigned int);
}

extern "C" void __cdecl SND_PlaySound_00401b50(int sound, int pan, int Unused, int volume)
{
    SoundBuffer *buffer;
    unsigned int soundIndex;
    int adjustedVolume;

    if (sound == 0xe7) {
        if (++D_004514AC != 5)
            return;
        D_004514AC = 0;
    }
    if (DAT_004A2A98 == 0x8a) {
        if (sound == 0x46)
            return;
        if (sound == 0x7a) {
            if (++D_004514B0 != 3)
                return;
            D_004514B0 = 0;
        }
    }

    soundIndex = sound - 0x40;
    assertfail_00405350(D_004514C8, soundIndex);
    if (!DAT_00455C08 || !DAT_0049A070 || soundIndex >= 0x119)
        return;

    volume = ((volume - 128) * 2000) >> 7;
    adjustedVolume = DAT_0049FB20 + volume;
    if (adjustedVolume <= -5000)
        return;

    SoundBuffer *oldBuffer = D_0049FB30[D_0049FB18];
    if (oldBuffer) {
        ((ReleaseMethod)oldBuffer->lpVtbl[2])(oldBuffer);
        D_0049FB30[D_0049FB18] = 0;
    }

    if (SND_CreateDirectSoundBuffer_00401720(DAT_0049A070, &buffer,
                                            D_00451048[soundIndex], 0x2b11)) {
        if (SND_FillDirectSoundBuffer_004017d0(buffer, 0,
                                             D_0049F6B0[soundIndex],
                                             D_00451048[soundIndex])) {
            int adjustedPan = (pan * 2000) >> 7;
            ((ValueMethod)buffer->lpVtbl[15])(buffer, adjustedVolume);
            ((ValueMethod)buffer->lpVtbl[16])(buffer, adjustedPan);
            ((PlayMethod)buffer->lpVtbl[12])(buffer, 0, 0, 0);
        }
        SoundBuffer *savedBuffer = buffer;
        int nextSlot = D_0049FB18 + 1;
        D_0049FB18 = nextSlot;
        D_0049FB30[nextSlot - 1] = savedBuffer;
        if (nextSlot == 8)
            D_0049FB18 = 0;
    }
}