extern "C" {
extern int DAT_00458c78_ButtonUnk10;
extern int DAT_004A284C;
extern unsigned char DAT_004A0286;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern int DAT_004A0218_pState;
int __cdecl FUN_00421F90(int *);
int __cdecl player_set_collision_edges_for_orientation(int *);
void __cdecl player_follow_moving_platform(int *);
void __cdecl InitPlayerSideJump_004138b0(int *);
void __cdecl InitPlayerSideTongueLash_00412960(int *);
void __cdecl InitPlayerSideUnspin_00413470(int *);
void __cdecl PlayerBreakSomething_00421900(int *);
void __cdecl PlayerSideSpinAround_00413230(int *player)
{
    if (DAT_00458c78_ButtonUnk10 != 0 || DAT_004A0294 != 0 || FUN_00421F90(player) == 0) {
        InitPlayerSideJump_004138b0(player);
        return;
    }
    if (DAT_004A0293 != 0 && DAT_004A0295 == 0) {
        InitPlayerSideTongueLash_00412960(player);
        return;
    }
    DAT_004A284C = 1;
    if (player_set_collision_edges_for_orientation(player) == 0)
        return;
    player_follow_moving_platform(player);
    if (DAT_004A0286 == 0)
        player[0x29] = 1;
    player[0x26] += 0x10000;
    if (player[0x26] < 0x10000)
        return;
    player[0x26] -= 0x10000;
    ++player[0x15];
    if (player[0x15] > 8) {
        if (DAT_004A0286 == 0 || player[0x29] == 0) {
            InitPlayerSideUnspin_00413470(player);
            return;
        }
        player[0x15] = 3;
        player[0x29] = 0;
        DAT_004A0218_pState = 0x67;
    }
    PlayerBreakSomething_00421900(player);
}
}