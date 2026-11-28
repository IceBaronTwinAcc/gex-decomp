extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
}
extern "C" {
extern int DAT_004638b4;
extern int DAT_004a298c_FileLoaded;
extern int FUN_004638D0;
extern int DAT_004638B0;
extern int D_004638D8[32];
extern int D_00463958[32];
extern int D_004638C8[32];
extern int D_004638CC[32];
extern int DAT_004638B8;
extern int DAT_004638C0;
extern int DAT_004A02D0[];
extern int FUN_00455B78;
extern const char D_0045A158[];
int __cdecl UTL_ReallyRandom_00428c80(int);
int __cdecl VFX_SetTableEntry_004019a0(int, int, int);
void __cdecl assertfail_00405350(const char *, ...);

void __cdecl voice_play_random_nonrepeating_clip(void)
{
    if (DAT_004638b4 == 0 || DAT_004a298c_FileLoaded == 0)
        return;

    int tries = 32;
    int voiceEffectId;
    do {
        int clipIndex = FUN_004638D0 - UTL_ReallyRandom_00428c80(DAT_004638b4) - 1;
        if (clipIndex < 0)
            clipIndex += 32;
        voiceEffectId = D_004638D8[clipIndex];
        DAT_004638B0 = D_00463958[clipIndex];
        --tries;
    } while ((voiceEffectId == D_004638C8[0] || voiceEffectId == D_004638CC[0]) && tries != 0);

    if (voiceEffectId == 0) {
        assertfail_00405350(D_0045A158);
        return;
    }
    VFX_SetTableEntry_004019a0(FUN_00455B78, voiceEffectId, DAT_004638B8);
    DAT_004638C0 = 1;
    DAT_004A02D0[DAT_004638B8] = 0;
    D_004638C8[DAT_004638B8] = voiceEffectId;
}
}