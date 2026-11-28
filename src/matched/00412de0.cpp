extern "C" {
extern int DAT_00458c78_ButtonUnk10;
extern int gPlayerFaceSpinAngle;
extern int DAT_004A022C;
extern int DAT_004A284C;
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;

void __cdecl player_follow_best_face_crawl_support(void *);
int __cdecl player_get_face_crawl_input_angle(void *);
void __cdecl InitPlayerFaceCrawlToAir_004144e0(void *);
void __cdecl InitPlayerFaceTongueLash_00413ba0(void *);
void __cdecl PlayerBreakSomething_00421900(void *);
void __cdecl InitPlayerFaceStick_00426ca0(void *);

void __cdecl PlayerFaceUnspin_00412de0(int *player)
{
    player_follow_best_face_crawl_support(player);

    if (DAT_00458c78_ButtonUnk10 != 0 || DAT_004A0294 != 0) {
        player[0x31] = (player[0x31] + 0x200000) & 0xc00000;
        player[0x31] = player_get_face_crawl_input_angle(player);
        InitPlayerFaceCrawlToAir_004144e0(player);
        return;
    }

    if (DAT_004A0293 != 0 && DAT_004A0295 == 0) {
        player[0x31] = (player[0x31] + 0x200000) & 0xc00000;
        player[0x31] = player_get_face_crawl_input_angle(player);
        InitPlayerFaceTongueLash_00413ba0(player);
        return;
    }

    DAT_004A284C = 1;
    player[0x31] = gPlayerFaceSpinAngle;
    player[0x26] += 0x8000;
    if (player[0x26] >= 0x10000) {
        player[0x26] -= 0x10000;
        player[0x15]++;
        if (player[0x15] > 7)
            InitPlayerFaceStick_00426ca0(player);
        else
            PlayerBreakSomething_00421900(player);
    }

    DAT_004A022C = 1;
}
}