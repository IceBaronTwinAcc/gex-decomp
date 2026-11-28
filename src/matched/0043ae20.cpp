// Adapted from pc_decomp_backup/src/functions/FUN_0043AE20.cpp
// Historical source SHA256: 072dd165bf299331c72b1a6fc6da0f3f5e833da9e57c82f605f786b24af35a03
extern "C" {
extern "C" { extern int gObject306TrackedObject; }
extern "C" { extern int DAT_0046478C; }

extern "C" void __cdecl object_306_init(void* object, int isCleanup)
{
    if (isCleanup == 0) {
        if (gObject306TrackedObject == 0) {
            *(int*)((char*)object + 0xd0) = 0x30000000;
            gObject306TrackedObject = (int)object;
        }
        *(int*)((char*)object + 0x9c) = 0;
        return;
    }
    if (gObject306TrackedObject == (int)object) {
        gObject306TrackedObject = 0;
        DAT_0046478C = 0;
    }
}
}
