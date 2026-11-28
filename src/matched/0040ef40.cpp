typedef struct GXObject GXObject;
typedef void (__cdecl *GXDoItFunc)(GXObject *);
struct GXObject {
    GXObject *next;
    unsigned char pad_04[0x5c - 4];
    GXDoItFunc doit;
    unsigned char pad_60[0x6c - 0x60];
    unsigned int flags;
};
extern "C" {
void __cdecl LST_Remove_0042cbf0(GXObject *);
void __cdecl FUN_0042CC00(void *, GXObject *);
extern int FUN_004A27A4;
extern char FUN_004A27B0;
}
extern "C" void __cdecl GOB_DoIt_0040ef40(GXObject *object)
{
    while (object->next != 0) {
        if ((object->flags & 0x100000) != 0) {
            GXObject *current = object;
            object = object->next;
            LST_Remove_0042cbf0(current);
            FUN_0042CC00(&FUN_004A27B0, current);
            --FUN_004A27A4;
        } else {
            if (object->doit != 0)
                object->doit(object);
            object = object->next;
        }
    }
}