extern "C" {
void __cdecl FUN_00420BC0(void**);
void __cdecl FUN_00412630(void**);
int __cdecl collision_get_wall_tile_flags(int, unsigned int, unsigned int);
extern int FUN_004A2990;
extern int FUN_004A2864;
extern int DAT_004586d8[];
extern int DAT_004586dc[];
}

extern "C" void __cdecl InitPlayerSideUTurn_00412750(void** gex)
{
    unsigned int wallFlags;
    unsigned int direction;

    FUN_00420BC0(gex);
    gex[0x1c] = (void*)0x47;
    gex[0x14] = (void*)0x4e;
    direction = ((((unsigned int)gex[0x1b] & 0x80000000) ? 8 : 0)) | ((int)gex[0x31] >> 0x15);
    gex[0x26] = (void*)0;
    gex[0x27] = (void*)0;
    gex[0x15] = (void*)0;
    if (((direction & 1) == 0) && (FUN_004A2864 == 0)) {
        wallFlags = collision_get_wall_tile_flags(
            FUN_004A2990,
            (unsigned int)((int)gex[0x1e] + DAT_004586d8[direction * 2] * 0x2D0000),
            (unsigned int)((int)gex[0x1f] + DAT_004586dc[direction * 2] * 0x2D0000));
        if (wallFlags == 0x15) {
            gex[0x27] = (void*)(direction | 0x10);
        }
    }
    FUN_00412630(gex);
}
