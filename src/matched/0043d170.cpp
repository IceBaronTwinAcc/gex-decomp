// Adapted from pc_decomp_backup/src/functions/FUN_0043D170.cpp
// Historical source SHA256: bd12ae4f19a92e31081fcacc2691516e1f2454d4221eb4acdc3d358ebc5ccd0e
extern "C" {
extern "C" void __cdecl FUN_00417B70(void*);
extern "C" { extern void* FUN_004A27FC; }

extern "C" void __cdecl ob90Clid_0043d170(int object, int* collisionEvent)
{
    unsigned int otherHitCode;
    unsigned int objectHitCode;

    if (*collisionEvent != 0) {
        objectHitCode = **(unsigned int**)(object + 0x170) & 0xffff;
        otherHitCode = **(unsigned int**)(object + 0x174) & 0xffff;
        if (*(void***)(object + 0x178) == (void**)FUN_004A27FC &&
            ((objectHitCode == 1 || objectHitCode == 7 ||
              ((objectHitCode == 0 || objectHitCode == 8) && (otherHitCode == 0 || otherHitCode == 8))))) {
            FUN_00417B70((void*)object);
        }
    }
}
}
