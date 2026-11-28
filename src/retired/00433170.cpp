extern "C" {
extern int GEX_pGlob_004a2ad4;
extern int DAT_00400000;
extern "C" int __cdecl CLD_CheckAboveContour_0041e9d0(int *, int);
extern "C" void __cdecl VFX_Play_0041fa80(int);
extern "C" void __cdecl SND_PlaySound_0041a340(int *, int);
extern "C" void __cdecl FUN_00433140(int *);
extern "C" int __cdecl CLD_ComputeAngleEdges_0041cb80(int *, int **);
extern "C" void __cdecl GOB_PutObjectInfrontOfObject_00419be0(void *, void *);
extern "C" void __cdecl CLD_SetObjectCollisionType_0041e880(int *, int *);
extern "C" void *__cdecl GOB_AddObject_004195d0(int, int, int, int);
extern "C" void __cdecl GOB_RemoveObject_00419520(int *);
extern "C" void __cdecl FUN_00432D40();
extern "C" void __cdecl FUN_00432f30_Event_unk();
extern "C" void __cdecl FUN_00432fa0_Event_unk();
extern "C" void __cdecl ob95Clid_00433170(int *object, int *collisionData)
{
    int iVar3; unsigned int collisionType; int contactObject; int *particle; int *particleData; int edgeData[10]; int overlayActivated;
    if (*collisionData != 0) {
        iVar3 = CLD_CheckAboveContour_0041e9d0(object, (int)collisionData);
        if (iVar3 == 0) {
            overlayActivated = 0;
            collisionType = (unsigned int)*(int *)object[0x5d] & 0xffff;
            if ((collisionType == 2 || collisionType == 0) && (contactObject = object[0x5e], (*(int *)(contactObject + 0x6c) & (unsigned int)&DAT_00400000) != 0)) {
                VFX_Play_0041fa80(0x4f); SND_PlaySound_0041a340((int *)contactObject, 0x7c); FUN_00433140((int *)contactObject);
                object[0x1e] = *(int *)(contactObject + 0x78); object[0x1f] = *(int *)(contactObject + 0x7c) - 0x2d0000;
                iVar3 = CLD_ComputeAngleEdges_0041cb80((int *)contactObject, (int **)edgeData);
                if (iVar3 != 0) { object[0x1e] = edgeData[6] + ((edgeData[7] - edgeData[6]) + 1) / 2; object[0x1f] = edgeData[8] + ((edgeData[9] - edgeData[8]) + 1) / 2; }
                *(volatile int *)(object + 0x17) = (int)&FUN_00432D40;
                object[0x15] = 0; object[0x32] = 0x10000; object[0x33] = 0x10000; object[0x31] = 0;
                *(volatile int *)(object + 0x18) = (int)&FUN_00432f30_Event_unk;
                *(volatile int *)(object + 0x19) = (int)&FUN_00432fa0_Event_unk;
                overlayActivated = 1; object[0x30] = 0; object[0x27] = 1; object[0x28] = contactObject; object[0x14] = 0x21; object[0x2f] = (int)0x90c090c1; object[0x26] = 0x78;
                { int pGVar1 = *(int *)(contactObject + 0x160); if (*(int *)(contactObject + 8) != 0x25) while (pGVar1 != 0) { contactObject = pGVar1; pGVar1 = *(int *)(contactObject + 0x160); } GOB_PutObjectInfrontOfObject_00419be0(object, (void *)contactObject); }
                CLD_SetObjectCollisionType_0041e880(object, (int *)3);
            }
            particleData = (int *)0x45b32c;
            do {
                particle = (int *)GOB_AddObject_004195d0(0x5c, object[0x1e] + particleData[-1], object[0x1f] + *particleData, (int)GEX_pGlob_004a2ad4);
                if (particle != 0) { particle[0x1b] |= 0xc000; particle[0x21] = 0x7fff0000; particle[0x20] = particleData[1]; particle[0x24] = 0x7fff0000; particle[0x23] = particleData[2]; particle[0x14] = 0x20; particle[0x26] = 3; particle[0x1c] = 0x30; GOB_PutObjectInfrontOfObject_00419be0(particle, object); }
                particleData = particleData + 4;
            } while ((unsigned int)particleData < 0x45b3acU);
            if (!overlayActivated) GOB_RemoveObject_00419520(object);
        }
    }
}
}