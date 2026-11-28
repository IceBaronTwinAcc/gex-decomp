// Adapted from pc_decomp_backup/src/functions/FUN_00433380.cpp
// Historical source SHA256: aaccceee64786ca9b51c66f59ce048791e1c162c2d0d10308b887ea05645bd8b
extern "C" {
extern "C" int __cdecl FUN_00428C80(int);

extern "C" void __cdecl ob369Init_00433380(void** object)
{
    object[0x14] = (void*)0x1a;
    int randomValue = FUN_00428C80(5);
    object[0x28] = (void*)2;
    object[0x34] = (void*)0x30000000;
    object[0x27] = (void*)(randomValue + 1);
}
}
