extern "C" {
extern int DAT_004a2818_Lash_unk;
extern int *PTR_004a2838;
extern int DAT_004A2AC0;
extern int DAT_004A0234;
extern int DAT_004a0248;
extern int DAT_0045a6e0_GexPowerUpHealth;
extern int DAT_004a0218_pState;
extern int GEX_pGlob_004a2ad4;
extern int D_0045AA40[4], D_0045AA50[4], D_0045AA60[4];
extern int D_00463AA4;
extern int DAT_0045A3C8[], DAT_0045A5C8[], DAT_0045A7C8[], DAT_0045A9C8[];
extern int DAT_0045A2C8[], DAT_0045A4C8[], DAT_0045A6C8[], DAT_0045A8C8[], DAT_0045AAC8[];
int __cdecl GOB_GetHotSpot_00419c00(int *, int, int, int *, int *);
int *__cdecl GOB_AddObject_004195d0(int, int, int, int);
void __cdecl SND_PlayObSound_0041a250(int *, int, int, int);
void __cdecl FUN_00422580_pStateUnk_Lash_Inner(int *, int *);
void __cdecl CLD_AddObjectCollision_0041e7e0(int *, int *, int, int);
int __cdecl FUN_00437e50(int, int);
}
#define Q(a) ((a)>128 ? -((a)-128>64 ? DAT_0045A9C8[-(a)] : DAT_0045A3C8[(a)]) : ((a)>64 ? DAT_0045A7C8[-(a)] : DAT_0045A5C8[(a)]))
#define S(a) ((a)<0 ? -(-(a)>256 ? Q((-(a))%256) : Q(-(a))) : ((a)>256 ? Q((a)%256) : Q(a)))
#define C(a) ((a)+64<0 ? -(-((a)+64)>256 ? Q((-((a)+64))%256) : (-((a)+64)>128 ? -(-((a)+64)-128>64 ? DAT_0045AAC8[(a)] : DAT_0045A2C8[-(a)]) : (-((a)+64)>64 ? DAT_0045A8C8[(a)] : DAT_0045A4C8[-(a)]))) : ((a)+64>256 ? Q(((a)+64)%256) : ((a)+64>128 ? -((a)+64-128>64 ? DAT_0045A8C8[-(a)] : DAT_0045A4C8[(a)]) : ((a)+64>64 ? DAT_0045A6C8[-(a)] : DAT_0045A6C8[(a)]))))
extern "C" void __cdecl FUN_00422790_pStateUnk_Lash(int *player) {
    int hotspotX, hotspotY;
    if (DAT_004a2818_Lash_unk != 0) {
        if (PTR_004a2838 != 0 && GOB_GetHotSpot_00419c00(player, 3, 0, &hotspotX, &hotspotY)) {
            int *projectile = (int *)PTR_004a2838;
            projectile[0x1e] = player[0x1e] + hotspotX;
            projectile = (int *)PTR_004a2838;
            projectile[0x1f] = player[0x1f] + hotspotY;
            projectile = (int *)PTR_004a2838;
            FUN_00422580_pStateUnk_Lash_Inner(player, projectile);
            projectile = (int *)PTR_004a2838;
            projectile[0x17] = projectile[0x40];
            projectile = (int *)PTR_004a2838;
            projectile[0x18] = projectile[0x41];
            projectile = (int *)PTR_004a2838;
            projectile[0x19] = projectile[0x42];
            projectile = (int *)PTR_004a2838;
            projectile[0x1b] = projectile[0x43];
            projectile = (int *)PTR_004a2838;
            CLD_AddObjectCollision_0041e7e0(projectile, (int *)projectile[0x5a],
                (projectile[0x1b] & 0xf00) >> 8, projectile[0x5b]);
            projectile = (int *)PTR_004a2838;
            projectile[0x38] |= 8;
            PTR_004a2838 = 0;
            SND_PlayObSound_0041a250(player, 0x6e, 0x80, 0x60);
        }
    } else if (DAT_004A2AC0 == 0 && DAT_004a0248 != 0 &&
               GOB_GetHotSpot_00419c00(player, 3, 0, &hotspotX, &hotspotY)) {
        if (player[0x28] == 0) {
        int count = DAT_004A0234 == 1 ? 3 : 1;
        if (count) do {
            int *projectile = GOB_AddObject_004195d0(D_0045AA40[DAT_004A0234],
                player[0x1e] + hotspotX, player[0x1f] + hotspotY, GEX_pGlob_004a2ad4);
            if (projectile != 0) {
                SND_PlayObSound_0041a250(player, D_0045AA50[DAT_004A0234], 0x80, 0x60);
                FUN_00422580_pStateUnk_Lash_Inner(player, projectile);
                if (DAT_004A0234 == 1) {
                    D_00463AA4++;
                    if (D_00463AA4 >= 3) D_00463AA4 = 0;
                    int oldAngle = projectile[0x31];
                    int newAngle = (oldAngle - D_0045AA60[D_00463AA4]) & 0x00ff0000;
                    projectile[0x31] = newAngle;
                    int oldSin = S(oldAngle >> 16);
                    int newSin = S(newAngle >> 16);
                    int oldCos = C(oldAngle >> 16);
                    int newCos = C(newAngle >> 16);
                    int newY;
                    if (oldSin == 0) newY = FUN_00437e50(newSin, projectile[0x20]);
                    else if (oldSin == 0x10000) newY = FUN_00437e50(newSin, projectile[0x23]);
                    else if (oldSin == -0x10000) newY = FUN_00437e50(newSin, -projectile[0x23]);
                    else newY = (FUN_00437e50(newSin, projectile[0x23]) << 8) / (oldSin >> 8);
                    int newX;
                    if (oldCos == 0) newX = FUN_00437e50(newCos, projectile[0x23]);
                    else if (oldCos == 0x10000) newX = FUN_00437e50(newCos, projectile[0x20]);
                    else if (oldCos == -0x10000) newX = FUN_00437e50(newCos, -projectile[0x20]);
                    else newX = (FUN_00437e50(newCos, projectile[0x20]) << 8) / (oldCos >> 8);
                    if (oldSin == -0x10000) newX = -newX;
                    if (oldCos == -0x10000) newY = -newY;
                    projectile[0x20] = newX;
                    projectile[0x23] = newY;
                }
                if (DAT_004A0234 == 3) { DAT_004a0248 = 0; DAT_0045a6e0_GexPowerUpHealth = -1; }
            }
        } while (--count);
        }
        ++player[0x28];
    }
    if (GOB_GetHotSpot_00419c00(player, 3, 0, &hotspotX, &hotspotY) && player[0x28] == 0) {
        DAT_004a0218_pState = 0x6c;
        ++player[0x28];
    }
}