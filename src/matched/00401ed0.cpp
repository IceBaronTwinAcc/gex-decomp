extern "C" {
void __cdecl SND_PlayPreviewSound_00401d00(int, int);
extern int DAT_0048a030;
void __cdecl SetMusicVolume_00401ed0(int volumeSetting, int applyImmediately)
{
    if (volumeSetting != 0) {
        int newVolume = (volumeSetting * 5 - 500) * 5;
        if (newVolume != DAT_0048a030) {
            DAT_0048a030 = newVolume;
            if (applyImmediately != 0) { SND_PlayPreviewSound_00401d00(0x158, newVolume); return; }
        }
    } else { DAT_0048a030 = -10000; }
}
}

/* rescan1 */
