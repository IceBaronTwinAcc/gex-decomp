extern "C" {
extern int DAT_0045B9A0;
extern int DAT_004A2990_BlockAnims;
extern int DAT_004A021C;
extern int DAT_00456018_gex_Init_unk;
extern char FUN_004A0280;
extern char FUN_004A0281;
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
unsigned int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(int, int, int);
void __cdecl InitPlayerSlide45_00424290(int *);
void __cdecl InitPlayerTurn_00427550(int *);
void __cdecl InitPlayerTailSlash_00427760(int *);
void __cdecl InitPlayerStandJumpStart_00424b80(int *);
void __cdecl InitPlayerTongueLash_00427b80(int *);
void __cdecl player_update_walk_run_motion(int *, int);
int __cdecl abs(int);
}

extern "C" void __cdecl PlayerWalk_004247b0(int *player)
{
    unsigned int *support;
    unsigned int attributes = ((unsigned int (*)[8])&DAT_0045B9A0)[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, player[0x1e], player[0x1f])][0];

    if (DAT_004A021C == 0 && DAT_00456018_gex_Init_unk == 0) {
        support = *(unsigned int **)(player + 0x44);
        if ((support == 0 && (attributes & 0x0c000000u)) ||
            (support != 0 && (support[0x2d] & 0x600u))) {
            InitPlayerSlide45_00424290(player);
            return;
        }
        if (FUN_004A0280 && ((unsigned int)player[0x1b] & 0x80000000u)) {
            InitPlayerTurn_00427550(player);
            return;
        }
        if (FUN_004A0281 && !((unsigned int)player[0x1b] & 0x80000000u)) {
            InitPlayerTurn_00427550(player);
            return;
        }
        if (DAT_004A0295) {
            InitPlayerTailSlash_00427760(player);
            return;
        }
        if (DAT_004A0294) {
            InitPlayerStandJumpStart_00424b80(player);
            return;
        }
        if (DAT_004A0293) {
            InitPlayerTongueLash_00427b80(player);
            return;
        }
    }

    player[0x27] -= abs(player[0x20]);
    if (player[0x27] < 0) {
        ++player[0x15];
        player[0x27] += 0x90000;
        if (player[0x27] < 0)
            player[0x27] = 0;
    }
    player_update_walk_run_motion(player, 0x3000);
}