typedef unsigned int Word;
extern "C" {
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern void *DAT_004A2990_BlockAnims;
extern int DAT_00463abc;
void __cdecl InitPlayerRunSkidding_00426f60(Word *);
void __cdecl InitPlayerRunSkidStop_00426da0(Word *);
int __cdecl player_try_ground_action(Word *);
void __cdecl player_update_horizontal_motion(Word *);
void __cdecl player_check_horizontal_tile_collision(void *, Word *);
int __cdecl collision_sweep_vertical_for_landing(void *, Word *);
void __cdecl InitPlayerFalling_004252b0(Word *);
void __cdecl player_set_stop_flag(void);
void __cdecl TILES_CheckOneXPoint_0042cec0(void *, Word *, void (__cdecl *)(void), int);
void __cdecl InitPlayerRunTurnStop_004271a0(Word *);
void __cdecl EFECT_AddPuff_0042e480(int, int, Word, int, Word);
extern int __cdecl abs(int);
}
extern "C" void __cdecl PlayerRunTurn_004271f0(Word *player)
{
    Word direction = player[0x1b] & 0x80000000U;
    if ((direction == 0 && FUN_004A0280 != 0) ||
        (direction != 0 && FUN_004A0281 != 0)) {
        InitPlayerRunSkidding_00426f60(player);
        return;
    }
    if ((direction != 0 && (int)player[0x20] < 0) ||
        (direction == 0 && (int)player[0x20] > 0)) {
        InitPlayerRunSkidStop_00426da0(player);
        return;
    }
    if (player_try_ground_action(player) == 0) {
        player_update_horizontal_motion(player);
        player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
        if (collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, player) == 0) {
            player[0x1b] ^= 0x80000000U;
            InitPlayerFalling_004252b0(player);
            return;
        }
        DAT_00463abc = 0;
        TILES_CheckOneXPoint_0042cec0(DAT_004A2990_BlockAnims, player, player_set_stop_flag, -0x180000);
        if (DAT_00463abc != 0) {
            InitPlayerRunTurnStop_004271a0(player);
            return;
        }
        EFECT_AddPuff_0042e480((int)*(player + 0x1e), (int)player[0x1f], player[0x1b] & 0x80000000U, (int)player[0x31], player[0x1b] & 0xfU);
        int speed = (int)player[0x20];
        if (abs(speed) < 0x10000 || ((speed > 0) - (speed < 0)) != (int)player[0x27]) {
            InitPlayerRunTurnStop_004271a0(player);
        }
    }
}