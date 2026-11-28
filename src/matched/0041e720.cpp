// Field names from Ghidra's GXObject/CollideObject layouts (evidence, not proof).
typedef struct GXObject GXObject;
typedef void (__cdecl *CheckClidFunc)(GXObject *gob, GXObject *with);
struct GXObject {
    unsigned char _pad0[0x16c];
    CheckClidFunc gob_pCheckClidFunc;  /* 0x16c */
};
typedef struct NodeType { struct NodeType *nd_next; struct NodeType *nd_prev; } NodeType;
typedef struct CollideObject {
    NodeType clo_node;       /* 0x0 */
    GXObject *clo_pgobThis;  /* 0x8 */
} CollideObject;
extern "C" {
extern unsigned int DAT_004594F8[12];
extern CollideObject CollideObject_00463698[12];
void __cdecl CLD_CheckCollisionNormal_0041e190(GXObject *gob, GXObject *with);
void __cdecl CLD_CollideWithRest_0041e720(int collisionPriority, CollideObject *collisionObject)
{
    GXObject *other;
    GXObject *gob;
    CollideObject *otherCollisionObject;
    CheckClidFunc check;
    unsigned int priorityMask;
    gob = collisionObject->clo_pgobThis;
    priorityMask = 1 << collisionPriority;
    otherCollisionObject = (CollideObject *)collisionObject->clo_node.nd_next;
    while (collisionPriority <= 11) {
        if (DAT_004594F8[collisionPriority] & priorityMask) {
            while (otherCollisionObject->clo_node.nd_next) {
                other = otherCollisionObject->clo_pgobThis;
                otherCollisionObject = (CollideObject *)otherCollisionObject->clo_node.nd_next;
                if (other && gob != other) {
                    check = other->gob_pCheckClidFunc;
                    if (check != CLD_CheckCollisionNormal_0041e190) {
                        if (check)
                            check(other, gob);
                    } else {
                        check = gob->gob_pCheckClidFunc;
                        if (check)
                            check(gob, other);
                    }
                }
            }
        }
        if (++collisionPriority <= 11)
            otherCollisionObject = (CollideObject *)CollideObject_00463698[collisionPriority].clo_node.nd_next;
    }
}
}

/* rescan1 */
