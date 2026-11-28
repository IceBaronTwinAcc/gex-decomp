// Adapted from pc_decomp_backup/src/functions/FUN_00425E80.cpp
// Historical source SHA256: 2fe87651d01ca3956429b1fa1128a95c58c4abe9143f0ce521ed868353df212d
extern "C" {
extern void* DAT_004A2990;
extern "C" void __cdecl FUN_004213F0(void*);
extern "C" void __cdecl FUN_004213C0(void*, void*);
extern "C" int __cdecl FUN_00421560(void*, void*);
extern "C" void __cdecl FUN_004260C0(void*);

extern "C" void __cdecl PlayerRunJumpStart_00425e80(void** player)
{
    if (player[0x26] != (void*)0x0) {
        player[0x26] = (void*)((int)player[0x26] - 1);
    } else {
        player[0x26] = (void*)0x0;
        player[0x15] = (void*)((int)player[0x15] + 1);
        if ((int)player[0x15] == 2) {
            FUN_004260C0((void*)player);
            return;
        }
    }
    FUN_004213F0((void*)player);
    FUN_004213C0(DAT_004A2990, (void*)player);
    if (FUN_00421560(DAT_004A2990, (void*)player) == 0) {
        FUN_004260C0((void*)player);
    }
}
}
