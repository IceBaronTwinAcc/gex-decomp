extern "C" {
    extern int DAT_004A23C0;
    void __cdecl assertfail_00405350(const char*, ...);
    void __cdecl LST_Remove_0042cbf0(void*);
    void __cdecl LST_AddTail_0042cc00(void*, void*);

    struct GXType {
        int pad0;
        int pad4;
        int id;
        char pad[0x6c - 12];
        unsigned int flags;
    };

    struct GXObject {
        GXObject* next;
        int pad;
        GXType* gob_type;
    };

    struct FreeList {
        int field0;
        int field1;
        GXObject** field2;
    };

    extern FreeList FUN_00463728;
    extern GXObject** D_00463730;
    extern const char D_00459528[];
    extern const char D_00459568[];
}

extern "C" void __cdecl CLD_FreeAllRemovedCldObjectsFromList_0041e8b0(GXObject** listHead, int listIndex)
{
    GXObject* node = *listHead;
    if (node->next != 0) {
        GXObject* next;
        do {
            next = node->next;
            GXType* type = node->gob_type;
            if (type == 0) {
                LST_Remove_0042cbf0(node);
                LST_AddTail_0042cc00(&FUN_00463728, node);
                DAT_004A23C0 = DAT_004A23C0 - 1;
            } else if ((type->flags & 0x100000) != 0) {
                assertfail_00405350(D_00459528, type->id);
            }
            node = next;
        } while (next->next != 0);
    }
    if (*D_00463730 == node) {
        assertfail_00405350(D_00459568, listIndex);
    }
}
