struct IDirectSoundBuffer { virtual long __stdcall QueryInterface(void*, void**) = 0; virtual unsigned long __stdcall AddRef() = 0; virtual unsigned long __stdcall Release() = 0; };
struct IDirectSound { virtual long __stdcall QueryInterface(void*, void**) = 0; virtual unsigned long __stdcall AddRef() = 0; virtual unsigned long __stdcall Release() = 0; };
extern "C" {
extern IDirectSoundBuffer* DAT_0049A068;
extern IDirectSound* DAT_0049A070;
extern IDirectSoundBuffer* FUN_0048A040;
extern void* D_0048A04C;
extern IDirectSound* D_0049FB28;
extern IDirectSoundBuffer* D_0049FB30[8];
extern u8 FUN_0049FB50;
void music_wait_for_stream_idle(void);
void music_clear_stream_wait_flag(void);
__declspec(dllimport) void __stdcall CloseHandle(void*);
}
extern "C" void SND_DeInit_00402080(void) {
    if (DAT_0049A070 != 0) {
        music_wait_for_stream_idle();
        IDirectSoundBuffer** slot = D_0049FB30;
        do {
            IDirectSoundBuffer* buffer = *slot;
            if (buffer != 0) { buffer->Release(); *slot = 0; }
            ++slot;
        } while (slot < (IDirectSoundBuffer**)&FUN_0049FB50);
        if (DAT_0049A068 != 0) { DAT_0049A068->Release(); DAT_0049A068 = 0; }
        if (FUN_0048A040 != 0) { FUN_0048A040->Release(); FUN_0048A040 = 0; }
        if (D_0048A04C != 0) { CloseHandle(D_0048A04C); D_0048A04C = 0; }
        if (D_0049FB28 != 0) { D_0049FB28->Release(); D_0049FB28 = 0; }
        DAT_0049A070->Release();
        DAT_0049A070 = 0;
        music_clear_stream_wait_flag();
    }
}