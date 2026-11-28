extern "C" {
extern int gSplashGlob_004a2410;
extern unsigned int GetTileFlagsAtPosition_00420c10(unsigned int, unsigned int);
extern void* GOB_AddObject_004195d0(int, int, int, int);
extern void SND_PlaySound_0041a340(void*, int);
extern void GOB_PutObjectInfrontOfObject_00419be0(void*, void**);

void __cdecl EFECT_MakeSplash_004216b0(void** object)
{
    int tileChecks;
    unsigned int probeY;
    void** splash;

    if (gSplashGlob_004a2410 != 0) {
        probeY = (unsigned int)object[0x1f] & 0xffe00000;
        tileChecks = 0;
        do {
            if ((GetTileFlagsAtPosition_00420c10((unsigned int)object[0x1e], probeY) & 1) == 0) break;
            probeY = probeY - 0x200000;
            tileChecks = tileChecks + 1;
        } while (tileChecks < 3);
        if (tileChecks < 3) {
            splash = (void**)GOB_AddObject_004195d0(0x5c, (int)object[0x1e], probeY + 0x240000, gSplashGlob_004a2410);
            if (splash != (void**)0x0) {
                splash[0x26] = (void*)0x3;
                splash[0x1c] = (void*)0x30;
                SND_PlaySound_0041a340(splash, 0xfe);
                GOB_PutObjectInfrontOfObject_00419be0(splash, object);
            }
        }
    }
}
}

/* rescan1 */
