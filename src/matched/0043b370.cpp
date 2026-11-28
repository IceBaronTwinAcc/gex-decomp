// Adapted from pc_decomp_backup/src/functions/FUN_0043B370.cpp
// Historical source SHA256: ce460675704362b26ef6705e2ce921c2c5aedb080039f0aaab19284335f5450f
extern "C" {
extern "C" void __cdecl FUN_00441150(void*);

extern "C" { extern int DAT_0045FFE0; }
extern "C" { extern int DAT_0045FFE4; }

extern "C" void __cdecl ob271Draw_0043b370(int* object)
{
    if (object[0x27] & 2) return;
    if (object[0x27] & 1) {
        object[0x15] += DAT_0045FFE0;
        if (object[0x15] > 0x1c) {
            object[0x15] -= 0x1d;
            FUN_00441150((void*)object);
            return;
        }
    } else {
        object[0x15] -= DAT_0045FFE4;
        if (object[0x15] < 0) {
            object[0x15] += 0x1d;
        }
    }
    FUN_00441150((void*)object);
}
}
