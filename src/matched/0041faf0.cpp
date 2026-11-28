extern "C" {
extern int DAT_004638c0_VoiceInner1;
extern int gIsVFXPlaying_004639d8;
extern int DAT_004638c4_VoiceInner3;
extern int DAT_004638bc_VoiceInnerCounter;
extern int DAT_004639dc_VoiceToLoad;
void __cdecl voice_poll_load_completion(void);
int __cdecl VFX_VoiceFinished_0041fb50(void);
void __cdecl VFX_Reset_0041f840(void);
void __cdecl VSIT_PlayVoiceSituation_0041f8c0(int situation);
void __cdecl voice_play_random_nonrepeating_clip(void);
void __cdecl VFX_Update_0041faf0(void)
{
    voice_poll_load_completion();
    VFX_VoiceFinished_0041fb50();
    if (DAT_004638c0_VoiceInner1 || gIsVFXPlaying_004639d8)
        return;
    if (DAT_004638c4_VoiceInner3) {
        VFX_Reset_0041f840();
        VSIT_PlayVoiceSituation_0041f8c0(DAT_004639dc_VoiceToLoad);
        voice_play_random_nonrepeating_clip();
    } else if (DAT_004638bc_VoiceInnerCounter <= 0)
        voice_play_random_nonrepeating_clip();
    else if (!DAT_004639dc_VoiceToLoad)
        DAT_004638bc_VoiceInnerCounter--;
}
}

/* rescan1 */
