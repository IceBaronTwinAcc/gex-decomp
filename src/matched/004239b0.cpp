extern "C" void __cdecl FUN_00423780(void*);
extern "C" unsigned char DAT_004a286c[];

extern "C" int __cdecl player_has_full_face_crawl_support_top(void** playerObject)
{
    int sampleLimit;
    int sampleIndex;

    FUN_00423780(playerObject);
    sampleLimit = ((((unsigned int)playerObject[0x31] + 0x200000U) & 0x400000U) == 0) ? 3 : 4;
    sampleIndex = 0;
    if (0 < sampleLimit) {
        do {
            if (DAT_004a286c[sampleIndex] == 0) {
                return 0;
            }
            sampleIndex = sampleIndex + 1;
        } while (sampleIndex < sampleLimit);
    }
    return 1;
}
