extern "C" {
extern int DAT_00458c78_ButtonUnk10;
extern int DAT_004A284C;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
int __cdecl FUN_00421F90(int *);
int __cdecl player_set_collision_edges_for_orientation(int *);
void __cdecl player_follow_moving_platform(int *);
void __cdecl InitPlayerSideJump_004138b0(int *);
void __cdecl InitPlayerSideTongueLash_00412960(int *);
void __cdecl InitPlayerSideCrawl_00411160(int *);
void __cdecl PlayerBreakSomething_00421900(int *);

void __cdecl PlayerSideTailWhap_00413600(int *player) {
    if (DAT_00458c78_ButtonUnk10 == 0 && DAT_004A0294 == 0 && FUN_00421F90(player) != 0) {
        if (DAT_004A0293 != 0 && DAT_004A0295 == 0) {
            InitPlayerSideTongueLash_00412960(player);
            return;
        }
        DAT_004A284C = 1;
        if (player_set_collision_edges_for_orientation(player) == 0) {
            return;
        }
        player_follow_moving_platform(player);
        int angle = player[0x26] + 0x8000;
        player[0x26] = angle;
        if (angle >= 0x10000) {
            player[0x26] = angle - 0x10000;
            int frame = player[0x15] + 1;
            player[0x15] = frame;
            if (frame > 4) {
                InitPlayerSideCrawl_00411160(player);
            } else {
                PlayerBreakSomething_00421900(player);
            }
        }
        return;
    }
    InitPlayerSideJump_004138b0(player);
}
}