extern "C" {
extern void __cdecl FUN_0042DE30(void *, void *);
extern void __cdecl collision_resolve_right_wall_for_object(void *, void *);
void __cdecl collision_handle_damaging_right_wall(void *object, void *block)
{
    FUN_0042DE30(object, block);
    collision_resolve_right_wall_for_object(object, block);
}
}
