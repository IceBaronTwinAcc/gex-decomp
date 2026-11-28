extern "C" {
void* __cdecl _FUN_00440430_CheckWallCollisionInner(void*, void**, unsigned int, unsigned int);
extern unsigned char D_0045AFC8;
extern unsigned char D_0045AFD8;
extern unsigned char D_0045AFE8;
extern unsigned char D_0045AFF8;
void* __cdecl TILES_GetBlockAddress_0042ce70(int* param_1, void** param_2, int tileX, int tileY)
{
    if (tileX < 0) return (void*)&D_0045AFC8;
    if (param_1[1] <= tileX) return (void*)&D_0045AFD8;
    if (tileY < 0) return (void*)&D_0045AFE8;
    if (param_1[2] <= tileY) return (void*)&D_0045AFF8;
    return _FUN_00440430_CheckWallCollisionInner((void*)param_1, param_2, (unsigned int)tileX, (unsigned int)tileY);
}
}