extern "C" {
extern int UINT_ARRAY_004a02d0[2];
int __cdecl VFX_VoiceFinished_0041fb50(void);
void __cdecl VFX_QueueToLoad_00401ad0(int slot);
void __cdecl voice_play_noop_hook(int voiceEffectId);
extern int DAT_004638b8_VoiceInner6;
extern int DAT_004638bc_VoiceInnerCounter;
extern int gIsVFXPlaying_004639d8;
int __cdecl VFX_Play_0041fa80(int voiceEffectId)
{
    int slot;
    if (VFX_VoiceFinished_0041fb50() && (UINT_ARRAY_004a02d0[0] == voiceEffectId || UINT_ARRAY_004a02d0[1] == voiceEffectId)) {
        slot = UINT_ARRAY_004a02d0[1] == voiceEffectId;
        VFX_QueueToLoad_00401ad0(slot);
        UINT_ARRAY_004a02d0[slot] = 0;
        DAT_004638b8_VoiceInner6 = slot;
        gIsVFXPlaying_004639d8 = 0x5a;
        DAT_004638bc_VoiceInnerCounter = 0;
        voice_play_noop_hook(voiceEffectId);
        return 1;
    }
    return 0;
}
}

/* rescan1 */
