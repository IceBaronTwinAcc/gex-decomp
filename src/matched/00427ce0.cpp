// Adapted from pc_decomp_backup/src/functions/FUN_00427CE0.cpp
// Historical source SHA256: e00bc39ba3965999ce2f1f13bcd5f4a4c7bd3d2f6269a1ff8db398df8d72aa5c
extern "C" {
extern "C" void __cdecl FUN_00420BC0(void*);
extern "C" void __cdecl FUN_00422410(void*);
extern "C" void __cdecl FUN_00427C00(void*);

extern "C" void __cdecl InitPlayerSwallow_00427ce0(void* player)
{
    FUN_00420BC0(player);
    *(int*)((char*)player + 0x54) = 0;
    *(int*)((char*)player + 0x98) = 0;
    *(int*)((char*)player + 0x80) = 0;
    *(int*)((char*)player + 0x70) = 0x26;
    *(int*)((char*)player + 0x50) = 0x35;
    *(int*)((char*)player + 0x88) = 0;
    FUN_00422410(player);
    FUN_00427C00(player);
}
}
