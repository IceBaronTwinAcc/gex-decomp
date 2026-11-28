extern "C" {
extern int DAT_004638C0;
extern int DAT_004598B0;
extern int DAT_004638B0;
extern int DAT_004638B8;
extern int DAT_004638bc_VoiceInnerCounter;
extern int DAT_004638C4;
extern int DAT_004A02D0[];
extern int __cdecl FUN_004019C0(void);
extern int __cdecl FUN_0041FBA0(void);
}

extern "C" int __cdecl voice_poll_load_completion(void) {
    if (DAT_004638C0 != 0) {
        if (FUN_004019C0() == 0) return 0;
        int loadedVoiceValue = DAT_004638B0;
        int voiceSlot = DAT_004638B8;
        DAT_004638C0 = 0;
        int loadedVoiceCounter = DAT_004598B0;
        DAT_004A02D0[voiceSlot] = loadedVoiceValue;
        voiceSlot ^= 1;
        int isSynchronized = DAT_004638C4;
        DAT_004638bc_VoiceInnerCounter = loadedVoiceCounter;
        DAT_004638B8 = voiceSlot;
        if (isSynchronized != 0) {
            if (FUN_0041FBA0() != 0) {
                DAT_004638C4 = 0;
            }
        }
    }
    return 1;
}
