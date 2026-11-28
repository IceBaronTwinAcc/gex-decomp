extern "C" int DAT_004626FC;
extern "C" int **DAT_004A2A78;
extern "C" void __cdecl OIN_SetIntroDistance_00409a00(unsigned int introDistance)
{
    int i = 0;
    if (i < DAT_004626FC) {
        int trackerPointerByteOffset = 0;
        do {
            trackerPointerByteOffset += 4;
            ++i;
            *(unsigned int *)(*(unsigned int *)((char *)DAT_004A2A78 + trackerPointerByteOffset - 4) + 0x34) = introDistance;
        } while (i < DAT_004626FC);
    }
}