extern "C" {
extern int FUN_0049FB50;
extern int FUN_00455C0C;
void __cdecl FUN_00401D00(int, int);
void __cdecl SetVoiceVolume_00401e70(int volumeSetting, int applyImmediately)
{
    int newVolume;
    if (volumeSetting != 0) {
        newVolume = (volumeSetting * 5 - 500) * 5;
        FUN_00455C0C = 1;
        if (FUN_0049FB50 != newVolume && (FUN_0049FB50 = newVolume, applyImmediately != 0)) {
            FUN_00401D00(0x76, newVolume);
        }
    } else {
        FUN_0049FB50 = 0xffffd8f0;
        FUN_00455C0C = 0;
    }
}
}
