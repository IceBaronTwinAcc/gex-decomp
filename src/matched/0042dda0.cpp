// Adapted from pc_decomp_backup/src/functions/FUN_0042DDA0.cpp
// Historical source SHA256: 4e9d5089918e8e986579b8c7805290434973dfe317007b90fcef68526293b350
extern "C" {
extern "C" void __cdecl FUN_0042DCF0(void**, int);
extern "C" void __cdecl FUN_0042D6E0(void**, int);

extern "C" void __cdecl collision_handle_lethal_floor(void** objectArg, int blockArg)
{
    int block = blockArg;
    void** object = objectArg;
    FUN_0042DCF0(object, block);
    FUN_0042D6E0(object, block);
}
}
