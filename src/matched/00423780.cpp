extern "C" void __cdecl FUN_00423760(void);
extern "C" void __cdecl FUN_00423350(void* player);
extern "C" void __cdecl FUN_00423200(void* player, void* q);
extern "C" void* PTR_004a2874;
extern "C" void* PTR_004a2814;

extern "C" void __cdecl player_collect_face_crawl_support_samples(void* player)
{
    FUN_00423760();
    FUN_00423350(player);
    void* other = PTR_004a2874;
    if (other) {
        FUN_00423200(player, other);
    }
    other = PTR_004a2814;
    if (other) {
        FUN_00423200(player, other);
    }
}
