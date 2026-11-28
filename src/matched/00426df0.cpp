extern "C" {
extern char FUN_004A0280;
extern char FUN_004A0281;
extern void *DAT_004A2990_BlockAnims;
extern int DAT_00463abc;
int __cdecl abs(int);
void __cdecl InitPlayerRunSkidStop_00426da0(int *);
int __cdecl player_try_ground_action(int *);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl collision_sweep_vertical_for_landing(void *, int *);
void __cdecl InitPlayerFalling_004252b0(int *);
void __cdecl player_set_stop_flag();
void __cdecl TILES_CheckOneXPoint_0042cec0(void *, int *, void (__cdecl *)(), int);
void __cdecl InitPlayerStand_00424090(int *);
void __cdecl EFECT_AddPuff_0042e480(int, int, unsigned int, int, unsigned int);
void __cdecl InitPlayerRun_00424aa0(int *);
void __cdecl InitPlayerRunTurn_00427340(int *);

void __cdecl PlayerRunSkidding_00426df0(int *player)
{
    if (FUN_004A0280 == 0 && FUN_004A0281 == 0) {
        if (((player[0x1b] & 0x80000000u) != 0 && player[0x20] < 0) ||
            ((player[0x1b] & (unsigned)0x80000000u) == 0 && player[0x20] > 0)) {
            InitPlayerRunSkidStop_00426da0(player);
            return;
        }
        if (player_try_ground_action(player) == 0) {
            player_update_horizontal_motion(player);
            player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
            if (collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, player) == 0) {
                InitPlayerFalling_004252b0(player);
                return;
            }
            DAT_00463abc = 0;
            TILES_CheckOneXPoint_0042cec0(DAT_004A2990_BlockAnims, player,
                                         player_set_stop_flag, -0x180000);
            if (DAT_00463abc != 0) {
                InitPlayerStand_00424090(player);
                return;
            }
            EFECT_AddPuff_0042e480(player[0x1e], player[0x1f],
                                  player[0x1b] & 0x80000000u,
                                  player[0x31], player[0x1b] & 0x0fu);
            int velocity = player[0x20];
            if (abs(velocity) < 0x10000 ||
                ((velocity > 0) - (velocity < 0)) != player[0x27]) {
                InitPlayerRunSkidStop_00426da0(player);
                return;
            }
        }
    } else {
        if (((player[0x1b] & 0x80000000u) != 0 && FUN_004A0281 != 0) ||
            ((player[0x1b] & 0x80000000u) == 0 && FUN_004A0280 != 0)) {
            InitPlayerRun_00424aa0(player);
            return;
        }
        InitPlayerRunTurn_00427340(player);
    }
}
}