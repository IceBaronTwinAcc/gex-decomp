extern "C" {
extern int DAT_004A0230;
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern int DAT_00463abc;
extern void *DAT_004A2990_BlockAnims;
void __cdecl FUN_00427760(int *);
void __cdecl FUN_00424B80(int *);
void __cdecl FUN_00427B80(int *);
void __cdecl FUN_00424090(int *);
void __cdecl FUN_00424940(int *);
void __cdecl FUN_004250B0(int *);
void __cdecl player_set_stop_flag();
void __cdecl FUN_0042CEC0(void *, int *, void (__cdecl *)(), int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl collision_sweep_vertical_for_landing(void *, int *);
}

extern "C" void __cdecl PlayerPush_00424360(int *player)
{
    if (DAT_004A0230 == 0) {
        ++DAT_004A0230;
        if (DAT_004A0295) {
            FUN_00427760(player);
            return;
        }
        if (DAT_004A0294) {
            FUN_00424B80(player);
            return;
        }
        if (!DAT_004A0293) {
            int released;
            if ((unsigned int)player[0x1b] & 0x80000000u)
                released = FUN_004A0281 == 0;
            else
                released = FUN_004A0280 == 0;
            if (released) {
                FUN_00424090(player);
                return;
            }
            player[0x1e] += FUN_004A0281 ? 0x20000 : -0x20000;
            DAT_00463abc = 0;
            FUN_0042CEC0(DAT_004A2990_BlockAnims, player,
                        player_set_stop_flag, -0x180000);
            if (DAT_00463abc == 0) {
                FUN_00424940(player);
                return;
            }
        } else {
            FUN_00427B80(player);
            return;
        }
    }
    ++player[0x26];
    if (player[0x26] >= 4) {
        player[0x26] = 0;
        ++player[0x15];
    }
    player_update_horizontal_motion(player);
    player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
    if (DAT_004A0230 < 2 &&
        collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, player) == 0) {
        FUN_004250B0(player);
    }
}