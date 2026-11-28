extern "C" {
extern int FUN_004A2990;
int __cdecl collision_sweep_vertical_for_landing(int, void**);
void __cdecl collision_land_or_push_object_down(void** object, int block) {
    if (!collision_sweep_vertical_for_landing(FUN_004A2990, object)) {
        object[0x1f] = (void*)((char*)object[0x1f] + ((*(unsigned int*)(block + 0x24) & 0x1fffff) + 0x10000));
    }
}
}