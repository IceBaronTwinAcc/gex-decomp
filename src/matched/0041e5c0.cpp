typedef struct GXObject { unsigned char _pad0[8]; int gob_type; unsigned char _padc[0x6c - 0xc]; unsigned int gob_flags; } GXObject;
typedef struct CLDNode CLDNode; struct CLDNode { CLDNode *nextNode; CLDNode *prev; GXObject *obj; };
typedef struct CLDList { CLDNode *head; CLDNode *tail; CLDNode *tailPred; } CLDList;
extern "C" {
extern CLDList FUN_00463680; extern CLDList FUN_00463698[12]; extern CLDList FUN_00463728;
extern int DAT_00463734; extern int DAT_0046368C; extern int DAT_00463690; extern int D_00463738; extern int DAT_004A23C0;
extern char D_00459598[]; extern char D_00459528[]; extern char D_00459568[];
void __cdecl CLD_ResetCollides_0041e700(void); void __cdecl CLD_CallAllCollisions_0041e710(void);
void __cdecl CLD_CollideWithRest_0041e720(int type, CLDNode *collisionNode);
CLDNode *__cdecl LST_RemTail_0042cc20(CLDList *list); void __cdecl LST_Remove_0042cbf0(CLDNode *collisionNode);
void __cdecl LST_AddTail_0042cc00(CLDList *list, CLDNode *collisionNode); void __cdecl assertfail_00405350(const char *format, ...);
void __cdecl CLD_ProcessCollisions_0041e5c0(void) {
    CLDNode *collisionNode; CLDNode *nextNode; int i; CLDNode *currentNode;
    CLD_ResetCollides_0041e700(); DAT_00463734 = 0; DAT_0046368C = 0; DAT_00463690 = 0; D_00463738 = 0;
    while ((collisionNode = LST_RemTail_0042cc20(&FUN_00463680)) != 0) {
        if (!collisionNode->obj) { LST_Remove_0042cbf0(collisionNode); LST_AddTail_0042cc00(&FUN_00463728, collisionNode); DAT_004A23C0--; }
        else { if (collisionNode->obj->gob_flags & 0x100000) assertfail_00405350(D_00459598, collisionNode->obj->gob_type);
            LST_AddTail_0042cc00(&FUN_00463698[(collisionNode->obj->gob_flags & 0xf00) >> 8], collisionNode); }
    }
    for (i = 0; i <= 11; i++) {
        currentNode = FUN_00463698[i].head;
        while (currentNode->nextNode) { nextNode = currentNode->nextNode;
            if (!currentNode->obj) { LST_Remove_0042cbf0(currentNode); LST_AddTail_0042cc00(&FUN_00463728, currentNode); DAT_004A23C0--; }
            else { if (currentNode->obj->gob_flags & 0x100000) assertfail_00405350(D_00459528, currentNode->obj->gob_type); CLD_CollideWithRest_0041e720(i, currentNode); }
            currentNode = nextNode;
        }
        if (FUN_00463728.tailPred->nextNode == currentNode) assertfail_00405350(D_00459568, i);
    }
    CLD_CallAllCollisions_0041e710();
}
}