extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern "C" int decl_pad_0;
extern "C" int decl_pad_1;
extern "C" int decl_pad_2;
extern "C" int decl_pad_3;
extern "C" int decl_pad_4;
extern "C" int decl_pad_5;
void __cdecl player_clear_face_crawl_support_samples();
void __cdecl player_sample_object_face_crawl_support(void**, void**);
int __cdecl player_count_face_crawl_support_samples();
void __cdecl player_sample_tile_face_crawl_support(void**);
void __cdecl TILES_CheckXTileClid_0042d060(int, void**, void*);
void __cdecl TILES_CheckYTileClid_0042d2c0(int, void**, void*);
extern int PTR_004a2874;
extern int PTR_004a2814;
extern int DAT_00463AD8;
extern int DAT_004A2AC8;
extern int DAT_004A2990_BlockAnims;

void __cdecl player_follow_best_face_crawl_support(void** player) {
    void** firstObject = (void**)PTR_004a2874;
    void** secondObject = (void**)PTR_004a2814;
    int firstSupportCount = 0;
    int supportSampleCount = 0;
    if (((PTR_004a2874 != 0) || (PTR_004a2814 != 0)) && (DAT_004A2AC8 != DAT_00463AD8)) {
        DAT_00463AD8 = DAT_004A2AC8;
        if (PTR_004a2874 != 0) {
            player_clear_face_crawl_support_samples();
            player_sample_object_face_crawl_support(player, firstObject);
            firstSupportCount = player_count_face_crawl_support_samples();
        }
        if (secondObject != 0) {
            player_clear_face_crawl_support_samples();
            player_sample_object_face_crawl_support(player, secondObject);
            supportSampleCount = player_count_face_crawl_support_samples();
        }
        player_clear_face_crawl_support_samples();
        player_sample_tile_face_crawl_support(player);
        long tileSupportCount = player_count_face_crawl_support_samples();
        void** selectedObject = firstObject;
        if ((firstObject != 0) && (secondObject != 0) && (selectedObject = secondObject, supportSampleCount < firstSupportCount))
            selectedObject = firstObject;
        if (tileSupportCount > (long)firstSupportCount) selectedObject = 0;
        if (selectedObject != 0) {
            int dy = (int)selectedObject[0x1f] - (int)selectedObject[0x36];
            int dx = (int)selectedObject[0x1e] - (int)selectedObject[0x35];
            ((int*)player)[0x1e] += dx;
            TILES_CheckXTileClid_0042d060(DAT_004A2990_BlockAnims, player, 0);
            player[0x1f] = (void*)((int)player[0x1f] + dy);
            TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, player, 0);
        }
    }
}
}
// Rejudge after verified metadata repair.
