extern "C" {
extern void __cdecl FUN_00401D00(int, int);
extern int DAT_0049FB20;
void __cdecl SetSoundEffectVolume_00401e20(int volume, int applyNow)
{
    if (volume != 0) {
        int newVolume = (volume * 5 - 500) * 5;
        if (DAT_0049FB20 != newVolume) {
            DAT_0049FB20 = newVolume;
            if (applyNow != 0) { FUN_00401D00(0xe3, newVolume); return; }
        }
    } else { DAT_0049FB20 = (int)0xffffd8f0; }
}
}
