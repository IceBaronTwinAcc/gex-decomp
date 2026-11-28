extern "C" {
extern void __cdecl FUN_0042DCF0(void *, void *);
extern void __cdecl collision_resolve_right_wall_for_object(void *, void *);
void __cdecl collision_handle_lethal_right_wall(void *object, void *block)
{
    FUN_0042DCF0(object, block);
    collision_resolve_right_wall_for_object(object, block);
}
}
