extern "C" {
int DAT_00455C4C;
int DAT_00457210[];
int D_00458960[];
int DAT_00459498, DAT_004594A0_EatenObject_unk, DAT_004594A4_HealthUnk, DAT_004594A8_HealthDrawUnk;
int DAT_0045a6e0_GexPowerUpHealth;
int DAT_00462e38, DAT_00462e78;
int* PTR_00462e84;
int* PTR_00462e88;
int* PTR_004630d8;
int* PTR_004630dc;
int DAT_004A0224, DAT_004A0254, DAT_004A0264;
unsigned char DAT_004A028F;
unsigned char D_004A0290, D_004A0291;
unsigned char DAT_004A0292, DAT_004A0293, DAT_004A0294, DAT_004A0295;
unsigned char D_004A0297;
int DAT_004A27F8;
int* PTR_004a27f0;
int DAT_004A2804;
int* PTR_004a2814;
int FUN_004A281C;
int DAT_004A2824, DAT_004a2828, DAT_004A284C, DAT_004a2850;
int DAT_004A2858_PlayerStuff;
int FUN_004A2870;
int* PTR_004a2874;
int DAT_004a2878_CollisionType;
int DAT_004A2880, DAT_004a2890_velocity_unk, DAT_004A2964;
void __cdecl FUN_00422360_COLLISION_HEALTHLOSTINHERE(int);
void __cdecl PlayerDoit2_00415c10(int*);
int __cdecl UTL_ReallyRandom_00428c80(int);
void __cdecl VSIT_PlayVoiceSituation_0041f8c0(int);
int __cdecl GOB_GetCurrentFrame_0041a480(int*);
void __cdecl M1_GoToMap_00415bb0(void);
int __cdecl GOB_GetHotSpot_00419c00(int*, int, int, int*, int*);
void __cdecl CLD_SetObjectCollisionType_0041e880(int*, int);
void __cdecl FUN_00410dc0_CollisionInner(int*);
}

extern "C" void __cdecl PlayerDoIt_00415e80(int* player)
{
    int hotspotOffsetX;
    int hotspotOffsetY;
    unsigned int flags;
    int i;
    player[0x35] = player[0x1e];
    player[0x36] = player[0x1f];
    player[0x3f] = player[0x1b];
    player[0x3d] = player[0x14];
    player[0x3e] = player[0x15];
    player[0x39] = 0;
    player[0x3a] = 0;
    player[0x3b] = 0;
    player[0x3c] = 0;
    flags = (unsigned int)player[0x38];
    flags = ((flags * 2u) ^ flags) & 0x200u ^ flags;
    player[0x38] = (int)flags;
    player[0x38] = (int)(flags & 0xfffffeffu);
    i = DAT_004594A8_HealthDrawUnk;
    DAT_004A284C = 0;
    DAT_004A27F8 = 0;
    if (DAT_00455C4C == 0 && DAT_004a2878_CollisionType == 0) {
        if ((DAT_004A2964 != 0x44 && FUN_004A281C <= 0) || DAT_00462e38 != 0) {
            M1_GoToMap_00415bb0();
        } else {
            if (DAT_004a2850 == 0) {
                if (DAT_00459498 != -1) {
                    DAT_004A0224 = DAT_00459498;
                    DAT_0045a6e0_GexPowerUpHealth = -1;
                    DAT_00459498 = -1;
                    DAT_004A0254 = 1;
                    FUN_00422360_COLLISION_HEALTHLOSTINHERE((int)player);
                }
            } else {
                DAT_004a2850 = 0;
                if (DAT_004594A0_EatenObject_unk >= 0) {
                    DAT_004A0224 = DAT_004594A0_EatenObject_unk;
                    DAT_004594A0_EatenObject_unk = DAT_004594A4_HealthUnk;
                    DAT_004594A8_HealthDrawUnk = -1;
                    DAT_004594A4_HealthUnk = i;
                    DAT_004A0254 = 1;
                    FUN_00422360_COLLISION_HEALTHLOSTINHERE((int)player);
                }
            }
            if (FUN_004A2870 != 0 && DAT_004a2828 == 0 && player[0x23] >= 0) {
                DAT_004a2828 = 1;
                if (player[0x1c] < 3 || player[0x1c] > 5)
                    player[0x1d] = 0x53;
                else
                    player[0x1d] = 0x54;
            }
            if (DAT_00462e78 < 0) {
                DAT_00462e78 = 100;
                i = UTL_ReallyRandom_00428c80(7);
                VSIT_PlayVoiceSituation_0041f8c0(D_00458960[i]);
            } else {
                --DAT_00462e78;
            }
            PlayerDoit2_00415c10(player);
            if (DAT_004A0264 != 0 && (DAT_00457210[player[0x1c]] & 1) != 0) {
                i = GOB_GetCurrentFrame_0041a480(player);
                if (i == 0)
                    player[0x15] = 0;
                DAT_004A028F = 0;
                D_004A0290 = 0;
                D_004A0291 = 0;
                DAT_004A0292 = 0;
                DAT_004A0294 = 0;
                DAT_004A0295 = 0;
                DAT_004A0293 = 0;
                D_004A0297 = 0;
                PlayerDoit2_00415c10(player);
            }
            FUN_004A2870 = 0;
        }
        DAT_004A2804 = player[0x1c];
    }
    PTR_004a2874 = 0;
    PTR_004a2814 = 0;
    PTR_004a27f0 = 0;
    DAT_004A2824 = 0;
    DAT_004A2880 = 0;
    DAT_004a2890_velocity_unk = 0;
    DAT_004A2858_PlayerStuff = (DAT_00457210[player[0x1c]] & 0xf0000000) == 0x30000000;
    if (DAT_004A284C == 0) {
        if (PTR_004630d8[0x60] != 0) {
            CLD_SetObjectCollisionType_0041e880(PTR_004630d8, 0);
            if (PTR_004630dc[0x60] != 0)
                CLD_SetObjectCollisionType_0041e880(PTR_004630dc, 0);
        }
    } else {
        if (GOB_GetHotSpot_00419c00(player, 0, 0, &hotspotOffsetX, &hotspotOffsetY)) {
            if (PTR_004630d8[0x60] == 0)
                CLD_SetObjectCollisionType_0041e880(PTR_004630d8, 2);
            PTR_004630d8[0x1e] = player[0x1e] + hotspotOffsetX;
            PTR_004630d8[0x1f] = player[0x1f] + hotspotOffsetY;
        }
        if (GOB_GetHotSpot_00419c00(player, 0, 1, &hotspotOffsetX, &hotspotOffsetY)) {
            if (PTR_004630dc[0x60] == 0)
                CLD_SetObjectCollisionType_0041e880(PTR_004630dc, 2);
            PTR_004630dc[0x1e] = player[0x1e] + hotspotOffsetX;
            PTR_004630dc[0x1f] = player[0x1f] + hotspotOffsetY;
        }
    }
    if ((DAT_00457210[player[0x1c]] & 0x80) == 0) {
        if (PTR_00462e84[0x60] != 0) {
            CLD_SetObjectCollisionType_0041e880(PTR_00462e84, 0);
            if (PTR_00462e88[0x60] != 0)
                CLD_SetObjectCollisionType_0041e880(PTR_00462e88, 0);
        }
    } else {
        if (GOB_GetHotSpot_00419c00(player, 0, 0, &hotspotOffsetX, &hotspotOffsetY)) {
            if (PTR_00462e84[0x60] == 0)
                CLD_SetObjectCollisionType_0041e880(PTR_00462e84, 2);
            PTR_00462e84[0x1e] = player[0x1e] + hotspotOffsetX;
            PTR_00462e84[0x1f] = player[0x1f] + hotspotOffsetY;
        }
        if (GOB_GetHotSpot_00419c00(player, 0, 1, &hotspotOffsetX, &hotspotOffsetY)) {
            if (PTR_00462e88[0x60] == 0)
                CLD_SetObjectCollisionType_0041e880(PTR_00462e88, 2);
            PTR_00462e88[0x1e] = player[0x1e] + hotspotOffsetX;
            PTR_00462e88[0x1f] = player[0x1f] + hotspotOffsetY;
        }
    }
    FUN_00410dc0_CollisionInner(player);
    if (player[0x45] == -1)
        player[0x44] = 0;
    player[0x45] = -1;
}