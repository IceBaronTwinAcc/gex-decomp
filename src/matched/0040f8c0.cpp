extern "C" int DAT_004a27d4;

struct OBI_Object {
    unsigned int reserved0;
    unsigned int flags;
    unsigned int reserved8;
    unsigned int reservedC;
};
struct OBI_Set;
typedef void (__cdecl *OBI_Callback)(OBI_Object *, OBI_Set *);
struct OBI_Set {
    OBI_Object *objects;
    OBI_Callback callback;
    int count;
};

extern "C" void __cdecl OBI_IntroduceAllImmediate_0040f8c0(OBI_Set *objectSet)
{
    int index = 0;
    OBI_Object *object = objectSet->objects;
    DAT_004a27d4 = 1;
    if (objectSet->count > 0) {
        do {
            if ((object->flags & 0x4000) != 0) {
                objectSet->callback(object, objectSet);
            }
            ++object;
            ++index;
        } while (index < objectSet->count);
    }
    DAT_004a27d4 = 0;
}