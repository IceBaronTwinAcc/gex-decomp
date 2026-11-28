extern "C" int DAT_004a0244;
extern "C" int __cdecl player_try_air_to_face_crawl(void*);
extern "C" int __cdecl player_try_air_tail_whack(void*);
extern "C" int __cdecl player_try_air_tongue_lash(void*);

extern "C" int __cdecl player_try_airborne_action(void* playerObject) {
    if ((DAT_004a0244 == 0 && player_try_air_to_face_crawl(playerObject)) ||
        player_try_air_tail_whack(playerObject) ||
        player_try_air_tongue_lash(playerObject)) {
        return 1;
    }
    return 0;
}
