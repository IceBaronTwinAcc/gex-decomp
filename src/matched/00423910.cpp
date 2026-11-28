extern "C" {
extern "C" void __cdecl player_collect_face_crawl_support_samples(void**);
extern "C" char DAT_004a2848[];

extern "C" int __cdecl player_has_full_face_crawl_support_left(void** player) {
    int* p = (int*)player;
    player_collect_face_crawl_support_samples(player);
    int limit = ((p[0x31] + 0x200000) & 0x400000) == 0 ? 4 : 3;
    int i, j;
    for (i = 0, j = 0; j < limit; j++, i++) {
        if (DAT_004a2848[j] == 0) return 0;
    }
    return 1;
}
}