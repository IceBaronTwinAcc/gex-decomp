struct IDirectSound;
struct IDirectSoundVtbl {
    void *p0; void *p1; void *p2; void *p3; void *p4; void *p5;
    long (__stdcall *SetCooperativeLevel)(IDirectSound *, void *, unsigned long);
};
struct IDirectSound { IDirectSoundVtbl *lpVtbl; };
extern "C" {
extern int D_0049FB30[8];
extern IDirectSound *DAT_0049A070;
extern int D_0049FB18;
extern int DAT_00455000;
extern unsigned int DAT_0045500C;
extern int DAT_00455004;
extern unsigned int DAT_00455010;
extern int DAT_00455008;
extern unsigned int DAT_00455014;
extern void *DAT_004875A0;
extern const char D_00451504[];
extern int (__stdcall *_imp_sndPlaySoundA)(const char *, unsigned int);
extern void (__stdcall *_imp_Sleep)(unsigned long);
extern void (__stdcall *_imp_OutputDebugStringA)(const char *);
void __cdecl SetSoundEffectVolume_00401e20(int, int);
void __cdecl SetVoiceVolume_00401e70(int, int);
void __cdecl SetMusicVolume_00401ed0(int, int);
int __stdcall sound_create_directsound(void *, IDirectSound **, void *);
void __cdecl SND_Init_00401fb0(void)
{
    int i;
    int *p;
    DAT_0049A070 = 0;
    D_0049FB18 = 0;
    p = D_0049FB30;
    for (i = 8; i != 0; --i) {
        *p = 0;
        ++p;
    }
    if (DAT_00455000 != 0)
        SetSoundEffectVolume_00401e20((int)DAT_0045500C, 0);
    else
        SetSoundEffectVolume_00401e20(0, 0);
    if (DAT_00455004 != 0)
        SetVoiceVolume_00401e70((int)DAT_00455010, 0);
    else
        SetVoiceVolume_00401e70(0, 0);
    if (DAT_00455008 != 0)
        SetMusicVolume_00401ed0((int)DAT_00455014, 0);
    else
        SetMusicVolume_00401ed0(0, 0);
    _imp_sndPlaySoundA(0, 0);
    _imp_Sleep(500);
    i = sound_create_directsound(0, &DAT_0049A070, 0);
    if (i == 0) {
        DAT_0049A070->lpVtbl->SetCooperativeLevel(DAT_0049A070, DAT_004875A0, 1);
        return;
    }
    DAT_0049A070 = 0;
    _imp_OutputDebugStringA(D_00451504);
}
}