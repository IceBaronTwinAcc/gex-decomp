typedef unsigned int uint;
extern "C" {
extern void *DAT_004A27FC;
extern void __cdecl FUN_00417B70(uint);
uint __cdecl collision_damage_player_on_tile_touch(void *object)
{
    if (object == DAT_004A27FC)
        FUN_00417B70(0);
    return 0;
}
}
