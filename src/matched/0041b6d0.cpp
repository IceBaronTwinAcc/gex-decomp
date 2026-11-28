// Adapted from pc_decomp_backup/src/functions/FUN_0041B6D0.cpp
// Historical source SHA256: 630db6cfcae7b1d236bf1dc30e08069a238780dc49413fa3eb42534a1b771e66
extern "C" {
extern "C" void __cdecl FUN_0041B0E0(unsigned int, unsigned int);
extern "C" void __cdecl tiles_advance_alternate_variant(unsigned int tileX, unsigned int tileY, int variantCount) { for (; variantCount != 0; variantCount--) FUN_0041B0E0(tileX, tileY); }
}
