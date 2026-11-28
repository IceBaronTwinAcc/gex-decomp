struct GXObject {
    char pad[0x15c];
    GXObject* parent;
    GXObject* firstChild;
    GXObject* nextSibling;
};

extern "C" void GOB_Remove_00419a80(GXObject*);
extern "C" void TracePrintf_Debug_00405390(const char*);
extern "C" int DAT_00455c54_DebugVar;
extern "C" const char s_REMOVING_OBJECT_00458e28[];

extern "C" int __cdecl SCRIPT_RemoveObject_004180c0(int script, GXObject* object)
{
    GXObject* pGVar1;
    GXObject* pGVar2;

    pGVar2 = object->parent;
    if (pGVar2 != 0) {
        pGVar1 = pGVar2->firstChild;
        if (object == pGVar1) {
            pGVar2->firstChild = object->nextSibling;
        } else {
            pGVar2 = pGVar1->nextSibling;
            while (pGVar2 != object) {
                pGVar1 = pGVar1->nextSibling;
                pGVar2 = pGVar1->nextSibling;
            }
            pGVar1->nextSibling = object->nextSibling;
        }
        object->parent = 0;
        object->nextSibling = 0;
    }
    pGVar2 = object->firstChild;
    if (pGVar2 != 0) {
        do {
            pGVar2->parent = 0;
            pGVar2 = pGVar2->nextSibling;
        } while (pGVar2 != 0);
        object->firstChild = 0;
    }
    GOB_Remove_00419a80(object);
    if (DAT_00455c54_DebugVar > 1) {
        TracePrintf_Debug_00405390(s_REMOVING_OBJECT_00458e28);
    }
    return script;
}

/* rescan1 */
