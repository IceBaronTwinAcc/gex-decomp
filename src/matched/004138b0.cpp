
extern "C" void __cdecl GOB_ResetState_00420bc0(int *);
extern "C" unsigned int __cdecl player_probe_facing_tile_attribute_57(int *);
extern "C" int __cdecl FUN_00421F90(int *);
extern "C" void __cdecl VFX_Play_0041fa80(int);
extern "C" void __cdecl PlayerSideJump_00413730(int *);
extern "C" unsigned int DAT_004587D8[];
extern "C" int D_004587DC[];
extern "C" unsigned char FUN_004A0280;
extern "C" unsigned char FUN_004A0281;
extern "C" unsigned char DAT_004A0282;
extern "C" int DAT_004A0264;
extern "C" int FUN_004A2864;
extern "C" int DAT_004A025C;
extern "C" void __cdecl InitPlayerSideJump_004138b0(int *player)
{
    int bVar1;
    unsigned int tileAttributes;
    int iVar3;
    unsigned int directionIndex;
    GOB_ResetState_00420bc0(player);
    tileAttributes = player_probe_facing_tile_attribute_57(player);
    if (tileAttributes != 0 && FUN_00421F90(player) != 0)
        return;
    player[28] = 77;
    player[20] = 86;
    player[21] = 0;
    player[38] = 0;
    player[40] = 0;
    player[32] = 0;
    player[35] = 0;
    player[34] = 0;
    player[33] = 0xA0000;
    player[36] = 0xE0000;
    player[37] = 0x14000;
    directionIndex = ((unsigned int)player[27] & 0x80000000U ? 8 : 0) | player[49] >> 21;
    tileAttributes = DAT_004587D8[directionIndex * 3];
    iVar3 = D_004587DC[directionIndex * 3];
    if ((((tileAttributes & 0x1000U) == 0) || (FUN_004A0280 == 0)) &&
        (((tileAttributes & 0x100U) == 0) || (FUN_004A0281 == 0)))
        bVar1 = 0;
    else
        bVar1 = 1;
    player[41] = D_004587DC[directionIndex * 3 + 1];
    if ((tileAttributes & 0x1000U) != 0)
        player[32] = bVar1 ? -0xA0000 : -0x10000;
    if ((tileAttributes & 0x100U) != 0)
        player[32] = bVar1 ? 0xA0000 : 0x10000;
    if ((tileAttributes & 0x10U) != 0)
        player[35] = bVar1 ? -0x100000 : -0x80000;
    if ((tileAttributes & 1U) != 0)
        player[35] = bVar1 ? 0xA0000 : 0x80000;
    if ((tileAttributes & 0x10000U) != 0)
        player[35] += DAT_004A0282 ? -0x100000 : -0x80000;
    if (DAT_004A0264 != 0)
    {
        player[32] = (player[32] >> 8) * 0x180;
        player[35] = (player[35] >> 8) * 0x180;
    }
    player[39] = (iVar3 * 0x10000) / 8;
    VFX_Play_0041fa80(12);
    FUN_004A2864 = 0;
    player[42] = player[32];
    player[43] = player[35];
    DAT_004A025C = -0x20000;
    player[55] = -0x20000;
    PlayerSideJump_00413730(player);
}
