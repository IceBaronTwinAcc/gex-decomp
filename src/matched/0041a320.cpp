// Adapted from pc_decomp_backup/src/functions/FUN_0041A320.cpp
// Historical source SHA256: 4e1ca55aa4ef160f4c6f95c323ef146fb6cd5bd560fd68570ccfead03ca01f8a
extern "C" {
extern "C" void __cdecl FUN_0041A250(void**, int, int, int);

extern "C" void __cdecl SND_PlaySoundWithVolume_0041a320(void** object, int soundId, int volume)
{
    FUN_0041A250(object, soundId, volume >> 1, 0x40);
}
}
