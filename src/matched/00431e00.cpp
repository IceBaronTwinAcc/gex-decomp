extern "C" {
extern int GEX_pGlob_004a2ad4;
int __cdecl OBI_CheckRemoveObject_0040fce0(void **);
void __cdecl GOB_PhysicsStepX_0040f260(void **);
void __cdecl GOB_PhysicsStepY_0040f2a0(void **);
unsigned int __cdecl collision_probe_object_motion_for_tile_hit(void **);
void __cdecl object_93_emit_directional_sparks(void **, int);
void __cdecl GOB_RemoveObject_00419520(void **);
int __cdecl UTL_ReallyRandom_00428c80(int);
void ** __cdecl GOB_AddObject_004195d0(int, int, int, int);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(void **, void **);

void __cdecl ob93DoIt_00431e00(void **object)
{
    void *pGVar1;
    int iVar2;
    unsigned int collisionHit;
    void **spark;
    int animationTick;

    object[0x35] = object[0x1e];
    object[0x36] = object[0x1f];
    object[0x3f] = object[0x1b];
    object[0x3d] = object[0x14];
    object[0x3e] = object[0x15];
    object[0x39] = (void *)0;
    pGVar1 = object[0x38];
    object[0x3a] = (void *)0;
    object[0x3b] = (void *)0;
    object[0x3c] = (void *)0;
    pGVar1 = (void *)((((int)pGVar1 * 2 ^ (unsigned int)pGVar1) & 0x200) ^ (unsigned int)pGVar1);
    object[0x38] = pGVar1;
    object[0x38] = (void *)((unsigned int)pGVar1 & 0xfffffeff);
    iVar2 = OBI_CheckRemoveObject_0040fce0(object);
    if (iVar2 == 0) {
        GOB_PhysicsStepX_0040f260(object);
        GOB_PhysicsStepY_0040f2a0(object);
        collisionHit = collision_probe_object_motion_for_tile_hit(object);
        if (collisionHit != 0) {
            object_93_emit_directional_sparks(object, 0);
            GOB_RemoveObject_00419520(object);
        }
        animationTick = (int)object[0x26] + 1;
        object[0x26] = (void *)animationTick;
        if (2 <= animationTick) {
            object[0x26] = (void *)0;
            object[0x15] = (void *)((int)object[0x15] + 1);
        }
        if (--*(int *)&object[0x27] == 0) {
            iVar2 = UTL_ReallyRandom_00428c80(5);
            object[0x27] = (void *)(iVar2 + 1);
            spark = GOB_AddObject_004195d0(0x5c, (int)object[0x1e], (int)object[0x1f], GEX_pGlob_004a2ad4);
            if (spark != (void **)0) {
                spark[0x1b] = (void *)((unsigned int)spark[0x1b] | 0x8000);
                spark[0x24] = (void *)0x7fff0000;
                iVar2 = UTL_ReallyRandom_00428c80(0x40000);
                spark[0x23] = (void *)-iVar2;
                spark[0x25] = (void *)0x4000;
                spark[0x14] = (void *)0x1b;
                spark[0x26] = (void *)6;
                spark[0x1c] = (void *)0x30;
                GOB_PutObjectInfrontOfObject_00419be0(spark, object);
            }
        }
    }
    if (object[0x45] == (void *)0xffffffff) {
        object[0x44] = (void *)0;
    }
    object[0x45] = (void *)0xffffffff;
}
}
