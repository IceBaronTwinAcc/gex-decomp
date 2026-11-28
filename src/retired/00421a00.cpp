extern "C" {
extern volatile int DAT_004A01E0;
extern volatile int DAT_004A01EC;
extern int DAT_004a2890_velocity_unk;
extern int DAT_00463AB8;
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern unsigned char DAT_004A0282;
extern void *DAT_004A2990_BlockAnims;

int __cdecl CLD_ComputeAngleEdges_0041cb80(void *, int *);
unsigned int __cdecl FUN_00420c40_CheckWallCollision(void *, unsigned int, unsigned int);
int __cdecl FUN_00423D80(void *, void *, int, int);
void __cdecl InitPlayerAirToSideCrawl_00414130(unsigned int *);

int __cdecl FUN_00421a00_AirToSideCrawl(unsigned int *player)
{
    int edge[10];
    int state = DAT_004A01EC;

    if (DAT_004A01E0 == state && DAT_004a2890_velocity_unk == 0) {
        if ((DAT_00463AB8 > 0 && FUN_004A0281 != 0) ||
            (DAT_00463AB8 < 0 && FUN_004A0280 != 0)) {
            if (CLD_ComputeAngleEdges_0041cb80(player, edge)) {
                int side = DAT_00463AB8 < 0 ? edge[6] : edge[7];
                if (FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims, side, player[0x1f] - 0x380000) == 0xc0000000U &&
                    FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims, side, player[0x1f] - 0x80000) == 0xc0000000U) {
                    int low = FUN_00423D80(DAT_004A2990_BlockAnims, player,
                        side + (DAT_00463AB8 < 0 ? 0x20000 : -0x20000), player[0x1f] - 0x80000);
                    if (low > -0x12c0000 && low <= 0 && low >= -0x300000)
                        return 0;
                    int high = FUN_00423D80(DAT_004A2990_BlockAnims, player,
                        side + (DAT_00463AB8 < 0 ? 0x20000 : -0x20000), player[0x1f] - 0x380000);
                    if (high > -0x12c0000 && high >= 0 && high <= 0x300000)
                        return 0;
                    player[0x1e] = side;
                    player[0x61] = side;
                    InitPlayerAirToSideCrawl_00414130(player);
                    return 1;
                }
            }
        }
        return 0;
    }

    if (DAT_004A0282 != 0 && (int)player[0x23] <= 0 && CLD_ComputeAngleEdges_0041cb80(player, edge)) {
        unsigned int ceilingY = edge[8] + player[0x23] - 0x40000;
        if (FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims, player[0x1e], ceilingY) == 0xc0000000U) {
            player[0x31] = (player[0x1b] & 0x80000000U) ? 0xc00000U : 0x400000U;
            player[0x62] = ceilingY;

            int leftBlocked = FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims, player[0x1e] - 0x180000, ceilingY) != 0xc0000000U;
            int rightBlocked = FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims, player[0x1e] + 0x180000, ceilingY) != 0xc0000000U;
            if (leftBlocked && !rightBlocked)
                player[0x1e] = player[0x1e] + 0x210000 - ((player[0x1e] + 0x80000) & 0x1f0000);
            else if (!leftBlocked && rightBlocked)
                player[0x1e] = player[0x1e] - 0x10000 - ((player[0x1e] - 0x80000) & 0x1f0000);
            InitPlayerAirToSideCrawl_00414130(player);
            return 1;
        }
    }
    return 0;
}
}
