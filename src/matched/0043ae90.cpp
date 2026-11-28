// Adapted from pc_decomp_backup/src/functions/FUN_0043AE90.cpp
// Historical source SHA256: 380711ed99fff82715ca302a9f3c40228f28f163344953db21f610365705067f
extern "C" {
extern "C" { extern int gObject307VisibleObjectCount; }
extern "C" { extern int gObject307FadeController; }
extern "C" void __cdecl FUN_0043F490(int, int, int, int, int, int, int);

extern "C" void __cdecl object_307_init(int objectAddress, int isCleanup)
{
    if (isCleanup == 0) {
        if (gObject307FadeController == 0) {
            *(int*)(objectAddress + 0xd0) = 0x30000000;
            gObject307FadeController = objectAddress;
        }
        *(int*)(objectAddress + 0x9c) = 0;
        return;
    }
    if (objectAddress == gObject307FadeController) {
        gObject307FadeController = 0;
        gObject307VisibleObjectCount = 0;
        FUN_0043F490(0, 0, 0xff, 0, 0xff, 0, 0xff);
    }
}
}
