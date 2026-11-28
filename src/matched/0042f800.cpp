extern "C" int *GOB_AddObject_004195d0(int, int, int, int);
extern "C" void object_229_advance_secondary_animation();

struct Blob8 { int a[8]; };
extern "C" struct Blob8 DAT_0049ffa0;

extern "C" void object_229_spawn_secondary_animation_at_position(int sourceObject, int x, int y)
{
    int *spawnedObject;

    spawnedObject = GOB_AddObject_004195d0(0xe5, x, y, *(int *)(sourceObject + 0xc));
    if (spawnedObject != 0) {
        spawnedObject[0x14] = 0xd;
        spawnedObject[0x15] = 0;
        spawnedObject[0x17] = (int)&object_229_advance_secondary_animation;
        *(struct Blob8 *)(spawnedObject + 4) = DAT_0049ffa0;
        spawnedObject[0x34] = 0x30000000;
    }
}

/* rescan1 */
