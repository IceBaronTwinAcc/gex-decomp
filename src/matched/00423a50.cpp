extern "C" {
extern "C" int __cdecl FUN_00423910(void**);
extern "C" int __cdecl FUN_00423960(void**);
extern "C" int __cdecl FUN_004239B0(void**);
extern "C" int __cdecl FUN_00423A00(void**);

int __cdecl player_check_face_crawl_support(void** playerObject)
{
    if (FUN_00423910(playerObject) && FUN_00423960(playerObject) && FUN_004239B0(playerObject) && FUN_00423A00(playerObject))
        return 1;
    return 0;
}
}
