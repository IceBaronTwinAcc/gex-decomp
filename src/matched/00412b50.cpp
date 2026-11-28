extern "C" {
extern int DAT_00458c78_ButtonUnk10;
extern int DAT_004a0218_pState;
extern int DAT_004A022C;
extern int DAT_004A284C;
extern unsigned char DAT_004A0286;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
void __cdecl player_follow_best_face_crawl_support(int *);
int __cdecl player_get_face_crawl_input_angle(int *);
void __cdecl FUN_00413BA0(int *);
void __cdecl FUN_004144E0(int *);
void __cdecl FUN_00421900(int *);
void __cdecl InitPlayerFaceUnspin_00412ee0(int *);

void __cdecl PlayerFaceSpinAround_00412b50(int *player)
{
    player_follow_best_face_crawl_support(player);
    if (DAT_00458c78_ButtonUnk10 != 0 || DAT_004A0294 != 0)
        goto crawl;

    if (DAT_004A0293 != 0 && DAT_004A0295 == 0) {
        player[0x1e] = player[0x2a];
        player[0x1f] = player[0x2b];
        player[0x31] = (player[0x31] + 0x200000) & 0xc00000;
        player[0x31] = player_get_face_crawl_input_angle(player);
        FUN_00413BA0(player);
        return;
    }

    DAT_004A284C = 1;
    if (DAT_004A0286 == 0)
        player[0x29] = 1;

    player[0x31] += (player[0x1b] & 0x80000000u) ? 0x3c0000 : -0x3c0000;
    player[0x31] &= 0xff0000;
    if (++player[0x26] > 8) {
        player[0x26] = 0;
        if (DAT_004A0286 == 0 || player[0x29] == 0)
            goto unspin;
        player[0x29] = 0;
        if (++player[0x27] == 3) {
            player[0x15] = 4;
            DAT_004a0218_pState = 0x6a;
        } else {
            DAT_004a0218_pState = 0x67;
        }
        FUN_00421900(player);
    }
    DAT_004A022C = 1;
    return;

unspin:
    player[0x1e] = player[0x2a];
    player[0x1f] = player[0x2b];
    InitPlayerFaceUnspin_00412ee0(player);
    return;

crawl:
    player[0x1e] = player[0x2a];
    player[0x1f] = player[0x2b];
    player[0x31] = (player[0x31] + 0x200000) & 0xc00000;
    player[0x31] = player_get_face_crawl_input_angle(player);
    FUN_004144E0(player);
}
}