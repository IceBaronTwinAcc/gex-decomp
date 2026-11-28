extern "C" {
extern void *DAT_004A27FC;

int __cdecl FUN_00432F40(void *object);
int __cdecl CLD_ComputeAngleEdges_0041cb80(void *object, int *collisionData);
unsigned int __cdecl GetTileFlagsAtPosition_00420c10(unsigned int object, unsigned int collisionData);
void __cdecl CLID_GenericPlat_004355d0(void *object, unsigned int *collisionData);

void __cdecl object_95_handle_overlay_platform_contact(void **object, unsigned int *collisionData)
{
    int edgeData[10];
    int edgeResult;

    if (*collisionData == 0) {
        return;
    }

    if (((*(unsigned int *)object[0x5d]) & 0xffff) == 1) {
        FUN_00432F40(object);
        return;
    }

    if (DAT_004A27FC == object[0x5e]) {
        edgeResult = CLD_ComputeAngleEdges_0041cb80(object[0x5e], edgeData);
        if (edgeResult != 0) {
            if (((GetTileFlagsAtPosition_00420c10(edgeData[6], edgeData[8]) & 0x80000000) != 0) ||
                ((GetTileFlagsAtPosition_00420c10(edgeData[7], edgeData[8]) & 0x80000000) != 0) ||
                ((GetTileFlagsAtPosition_00420c10(((edgeData[7] - edgeData[6]) >> 1) + edgeData[6], edgeData[8]) & 0x80000000) != 0)) {
                FUN_00432F40(object);
                return;
            }
        }
    }

    CLID_GenericPlat_004355d0(object, collisionData);
}
}