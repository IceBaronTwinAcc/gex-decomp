extern "C" {
extern int D_004a2ad4;
int __cdecl OBI_CheckRemoveObject_0040fce0(void **);
void __cdecl GOB_PhysicsStepX_0040f260(void **);
void __cdecl GOB_PhysicsStepY_0040f2a0(void **);
unsigned int __cdecl collision_probe_object_motion_for_tile_hit(void **);
void ** __cdecl GOB_AddObject_004195d0(int, int, int, int);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(void **, void **);
void __cdecl GOB_RemoveObject_00419520(void **);

void __cdecl ob94DoIt_00432680(void **object)
{
    void **effect;
    object[0x35] = object[0x1e];
    object[0x36] = object[0x1f];
    object[0x3f] = object[0x1b];
    object[0x3d] = object[0x14];
    object[0x3e] = object[0x15];
    object[0x39] = 0;
    object[0x3a] = 0;
    object[0x3b] = 0;
    object[0x3c] = 0;
    object[0x38] = (void *)(((((unsigned int)object[0x38] * 2u) ^ (unsigned int)object[0x38]) & 0x200u) ^ (unsigned int)object[0x38]);
    object[0x38] = (void *)((unsigned int)object[0x38] & 0xfffffeffu);
    if (OBI_CheckRemoveObject_0040fce0(object) == 0) {
        GOB_PhysicsStepX_0040f260(object);
        GOB_PhysicsStepY_0040f2a0(object);
        if (collision_probe_object_motion_for_tile_hit(object) != 0) {
            effect = GOB_AddObject_004195d0(0x5c, (int)object[0x1e], (int)object[0x1f], D_004a2ad4);
            if (effect != 0) {
                effect[0x14] = (void *)0x1e;
                effect[0x2e] = (void *)6;
                effect[0x28] = (void *)0x320000;
                effect[0x1c] = (void *)0x41;
                effect[0x32] = (void *)0x8000;
                effect[0x33] = (void *)0x8000;
                effect[0x31] = (void *)0x10000;
                effect[0x2f] = (void *)0x1f801f00;
                GOB_PutObjectInfrontOfObject_00419be0(effect, object);
            }
            GOB_RemoveObject_00419520(object);
        }
        object[0x26] = (void *)((int)object[0x26] + 1);
        if ((int)object[0x26] >= 2) {
            object[0x26] = 0;
            object[0x15] = (void *)((int)object[0x15] + 1);
        }
    }
    if (object[0x45] == (void *)-1) object[0x44] = 0;
    object[0x45] = (void *)-1;
}
}