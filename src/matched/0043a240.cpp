struct GXObject;
typedef void (__cdecl *GXObjectCallback)(GXObject *);

struct GXObject {
    char pad_00[0x0c];
    int objectLoadData;
    char pad_10[0x40];
    int currentFrameGroup;
    int currentFrameIndex;
    char pad_58[0x04];
    GXObjectCallback updateCallback;
    GXObjectCallback drawCallback;
    GXObjectCallback field_64;
    char pad_68[0x10];
    int x;
    int y;
    char pad_80[0x1c];
    int segmentIndex;
    char pad_a0[0x0c];
    int field_ac;
    char pad_b0[0x0c];
    unsigned int field_bc;
    char pad_c0[0x10];
    unsigned int field_d0;
    char pad_d4[0x0c];
    unsigned int field_e0;
};
extern "C" {
GXObject * __cdecl GOB_AddObject_004195d0(int, int, int, int);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(GXObject *, GXObject *);
void __cdecl GOB_PutObjectBehindObject_00419bc0(GXObject *, GXObject *);
void __cdecl GOB_SetObjectDisplayPriority_00419b80(GXObject *, int);
void __cdecl object_315_reset_segment_motion(int, int);
void __cdecl object_315_draw_attached_segments(GXObject *);
void __cdecl object_315_tick_voice_and_lock_camera_x(GXObject *);
extern int gObject315FrameCounter;
extern GXObject *PTR_ARRAY_00464610[];
extern GXObject *DAT_00464630;
extern int DAT_004646f0;
extern GXObject *gObject315Head;
extern GXObject *DAT_004A27FC;
}
extern "C" void __cdecl ob315Init_0043a240(GXObject *gob)
{
    GXObject **slot;
    int index;
    GXObject *object;
    if (gob->field_ac == 3) {
        gObject315FrameCounter = 0;
        gob->drawCallback = 0;
        gob->field_64 = 0;
        gob->field_d0 = 0x30000000U;
        index = 0;
        slot = PTR_ARRAY_00464610;
        do {
            object = GOB_AddObject_004195d0(0x13b, gob->x, gob->y, gob->objectLoadData);
            if (object != 0) {
                *slot = object;
                object->segmentIndex = index;
                switch (index) {
                case 0:
                    gObject315Head = object;
                    GOB_PutObjectInfrontOfObject_00419be0(object, DAT_004A27FC);
                    object->currentFrameGroup = 4;
                    break;
                case 1: object->currentFrameGroup = 2; break;
                case 2: object->currentFrameGroup = 6; break;
                case 3:
                case 4: object->currentFrameGroup = 1; break;
                case 5:
                case 6: object->currentFrameGroup = 0; break;
                case 7: object->currentFrameGroup = 5; break;
                }
                object->currentFrameIndex = 0;
                object->updateCallback = 0;
                if (slot > PTR_ARRAY_00464610)
                    GOB_PutObjectBehindObject_00419bc0(object, slot[-1]);
            }
            ++slot;
            ++index;
        } while (slot < &DAT_00464630);
        object_315_reset_segment_motion(gob->x, gob->y);
        DAT_004646f0 = 3;
        object = GOB_AddObject_004195d0(0x13b, gob->x, gob->y, gob->objectLoadData);
        if (object != 0) {
            GOB_PutObjectBehindObject_00419bc0(object, DAT_004A27FC);
            object->field_d0 = 0x30000000U;
            object->updateCallback = 0;
            object->field_64 = 0;
            object->drawCallback = object_315_draw_attached_segments;
            object->field_bc = 0x82000081U;
            object->field_e0 |= 0x01000000U;
        }
        object = GOB_AddObject_004195d0(0x13b, gob->x, gob->y, gob->objectLoadData);
        if (object != 0) {
            GOB_SetObjectDisplayPriority_00419b80(object, 9);
            object->field_d0 = 0x30000000U;
            object->updateCallback = object_315_tick_voice_and_lock_camera_x;
            object->field_64 = 0;
            object->drawCallback = 0;
        }
    }
}