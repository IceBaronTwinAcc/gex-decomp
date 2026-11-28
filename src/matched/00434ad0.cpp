// platform_resolve_player_crush_contact
extern "C" void __cdecl platform_separate_object_horizontally(void** param_1, void* param_2);
extern "C" void __cdecl GOB_KeepOutOfTiles_00420960(void* param_2);
extern "C" void __cdecl PlayerKill_00417ca0(void** param_1);

extern "C" void __cdecl platform_resolve_player_crush_contact(void** param_1, void* param_2)
{
    if (((unsigned int)param_1[0x2d] & 0x10000u) != 0) {
        platform_separate_object_horizontally(param_1, param_2);
        return;
    }
    GOB_KeepOutOfTiles_00420960(param_2);
    PlayerKill_00417ca0(param_1);
}
