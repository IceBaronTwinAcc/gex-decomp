// Adapted from pc_decomp_backup/src/functions/FUN_004338D0.cpp
// Historical source SHA256: 721a43f3207e37d3c3205f590e1a58b9fa967de294d04e9051d07c4a64d5b035
extern "C" {
extern "C" void __cdecl FUN_00433690(void**, int*);
extern "C" void __cdecl FUN_004355D0(void**, unsigned int*);
extern "C" void __cdecl EnemyClid_004338d0(void** object, unsigned int* hitData) { FUN_00433690(object, (int*)hitData); FUN_004355D0(object, hitData); }
}
