extern "C" {
struct GXObject;
typedef void (__cdecl *GXDrawCallback)(GXObject *);
struct GXObject {
    GXObject *next;
    unsigned char pad_04[0x60 - 4];
    GXDrawCallback draw;
    unsigned char pad_64[0x6c - 0x64];
    u32 flags;
    unsigned char pad_70[0xe0 - 0x70];
    u32 drawFlags;
    unsigned char pad_e4[0x1f4 - 0xe4];
    int drawTime;
    int drawX;
    int drawY;
};
void __cdecl LST_Remove_0042cbf0(GXObject *);
void __cdecl LST_AddTail_0042cc00(void *, GXObject *);
extern int FUN_004A27A4;
extern char FUN_004A27B0;
extern int DAT_004A2AC8;
}
extern "C" void __cdecl GOB_DrawList_0040efa0(GXObject *object)
{
    while (object->next != 0) {
        if ((object->flags & 0x100000) != 0) {
            GXObject *current = object;
            object = object->next;
            LST_Remove_0042cbf0(current);
            LST_AddTail_0042cc00(&FUN_004A27B0, current);
            --FUN_004A27A4;
        } else {
            if (object->draw != 0)
                object->draw(object);
            if ((object->drawFlags & 0x2000000) == 0) {
                object->drawX = *(int *)((char *)object + 0x78);
                object->drawY = *(int *)((char *)object + 0x7c);
            }
            object->drawTime = DAT_004A2AC8;
            object = object->next;
        }
    }
}