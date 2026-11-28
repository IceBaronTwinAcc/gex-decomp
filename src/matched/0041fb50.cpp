// Adapted from pc_decomp_backup/src/functions/FUN_0041FB50.cpp
// Historical source SHA256: 09898e6eef129eaa358822f0ab0d956f50dce8c69e14d89e0ee3547cb4e685bd
extern "C" {
extern "C" int __cdecl FUN_00401B00();
extern "C" { extern int DAT_004639D8; }
extern "C" int __cdecl VFX_VoiceFinished_0041fb50() {
    int playbackState = DAT_004639D8;
    if (playbackState != 0) {
        int isAudioPlaying = FUN_00401B00();
        playbackState = (isAudioPlaying == 0) ? 1 : 0;
    }
    DAT_004639D8 = playbackState;
    return (playbackState == 0) ? 1 : 0;
}
}
