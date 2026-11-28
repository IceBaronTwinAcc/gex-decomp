extern "C" {

extern int* DAT_00464DE8;
extern int* DAT_00464DF8;
extern int* DAT_00464e00;
extern int* PTR_00464e08;
extern int* PTR_00464e14;

extern int* GOB_AddObject_004195d0(int, int, int, int);
extern void GOB_PutObjectInfrontOfObject_00419be0(int*, int*);
extern void GOB_PutObjectBehindObject_00419bc0(int*, int*);
extern void GOB_SetObjectDisplayPriority_00419b80(int*, int);

void __cdecl ob261Init_0043bba0(int* object)
{
    int i;
    int** objectSlot;
    int j;
    int* createdObject;

    if (object[0x26] != 0x80)
        return;

    object[0x14] = 0;
    object[0x15] = 0;
    object[0x18] = 0;
    object[0x19] = 0;
    i = 0;
    j = 0;
    objectSlot = &DAT_00464DE8;

    do {
        createdObject = GOB_AddObject_004195d0(0x105, object[0x1e], object[0x1f], object[3]);
        if (createdObject != 0) {
            createdObject[0x26] = i;
            *objectSlot = createdObject;
            createdObject[0x27] = j;
            createdObject[0x28] = j;
            createdObject[0x14] = 0;
            createdObject[0x15] = 0;
            createdObject[0x17] = 0;
            if (objectSlot >= &DAT_00464DF8) {
                if (createdObject != 0 && PTR_00464e14 != 0)
                    GOB_PutObjectBehindObject_00419bc0(createdObject, PTR_00464e14);
            } else {
                if (createdObject != 0 && PTR_00464e08 != 0)
                    GOB_PutObjectInfrontOfObject_00419be0(createdObject, PTR_00464e08);
            }
        }
        j += 0x2b;
        objectSlot++;
        i++;
    } while (objectSlot < &DAT_00464e00);

    GOB_SetObjectDisplayPriority_00419b80(object, 0);
}

}
