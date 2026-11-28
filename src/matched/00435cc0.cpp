extern "C" {
extern void __cdecl SND_PlaySound_0041a340(int*, int);
extern int __cdecl VFX_Play_0041fa80(int);
extern int DAT_004593c0;
extern int DAT_004a2808_Flies;
extern int DAT_004642B0;
extern int DAT_004642AC;
void __cdecl CollectibleClid_00435cc0(int* collectible, int* param2) {
    if (*param2 != 0 && collectible[0x27] == 0) {
        SND_PlaySound_0041a340(collectible, 0xe3);
        DAT_004593c0++;
        DAT_004a2808_Flies++;
        DAT_004642B0++;
        DAT_004642AC = 0x14;
        collectible[0x27] = 1;
        collectible[0x14] = 0;
        collectible[0x15] = 0;
        collectible[0x1b] |= 0x80000;
        if (DAT_004642B0 >= 0x14) {
            VFX_Play_0041fa80(0x54);
        }
        if (DAT_004642B0 >= 0xa) {
            VFX_Play_0041fa80(0x41);
            return;
        }
        VFX_Play_0041fa80(0x50);
        VFX_Play_0041fa80(0x12);
    }
}
}