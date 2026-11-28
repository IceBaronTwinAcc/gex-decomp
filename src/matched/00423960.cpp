extern "C" void __cdecl player_collect_face_crawl_support_samples(void**);
extern "C" char DAT_004a2868[];

extern "C" int __cdecl player_has_full_face_crawl_support_right(void** player) {
    int* p = (int*)player;
    player_collect_face_crawl_support_samples(player);
    int n = (((p[0x31] + 0x200000) & 0x400000) == 0) ? 4 : 3;
    for (int i = 0; i < n; i++) {
        if (DAT_004a2868[i] == 0)
            return 0;
    }
    return 1;
}
