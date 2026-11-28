extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
}
extern "C" {
struct NodeType {
    struct NodeType *nd_next;
    struct NodeType *nd_prev;
};

struct GXObject {
    struct NodeType gob_node;
};

extern "C" GXObject **__cdecl FUN_0041A380(GXObject **);
extern "C" void __cdecl FUN_00434A20(GXObject **);

extern "C" void __cdecl ob121Init_0043d350(GXObject **object)
{
    GXObject *pGVar1;
    NodeType *node;
    GXObject *nextObject;
    int hasLinkedObjects;
    GXObject **ppGVar5;

    hasLinkedObjects = 0;
    pGVar1 = object[3];
    ppGVar5 = FUN_0041A380(object);
    if ((ppGVar5 != (GXObject **)0) && (((unsigned int)*ppGVar5 & 1) != 0)) {
        object[0x29] = ppGVar5[7];
    }
    node = (pGVar1->gob_node).nd_prev;
    if (((node != (NodeType *)0) && (node = node->nd_next, node != (NodeType *)0)) &&
        (nextObject = (GXObject *)node->nd_next, nextObject != (GXObject *)0)) {
        hasLinkedObjects = 1;
        object[4] = nextObject;
        pGVar1 = (GXObject *)((pGVar1->gob_node).nd_prev)->nd_next->nd_prev;
        if (pGVar1 != (GXObject *)0) {
            object[0xc] = pGVar1;
        }
    }
    if (hasLinkedObjects) {
        object[0x26] = (GXObject *)0;
    }
    else if (object[0x26] == (GXObject *)0) {
        object[0x26] = (GXObject *)0x4000;
    }
    FUN_00434A20(object);
}
}
