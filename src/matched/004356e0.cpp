extern "C" {
extern int DAT_0045b7d8_framecount_;
extern void __cdecl FUN_0041A340(void** object, int event);
extern void __cdecl player_handle_swallowed_object(void** object);

void __cdecl ob2Clid_004356e0(void** object, int* event)
{
    int swallowedFrameGroup;
    void* savedObjectType;
    int collisionType;

    if (*event != 0) {
        collisionType = ((int*)object[0x5d])[0] & 0xffff;
        if (object[0x1c] == 0 && collisionType == 1) {
            object[0x1c] = (void*)1;
            swallowedFrameGroup = *((int*)&DAT_0045b7d8_framecount_ + (int)object[0x26]);
            object[0x15] = 0;
            object[0x14] = (void*)(swallowedFrameGroup + 0xb);
            object[0x27] = 0;
            FUN_0041A340(object, 0x90);
            savedObjectType = object[2];
            object[2] = (void*)0x130;
            player_handle_swallowed_object(object);
            object[2] = savedObjectType;
        }
    }
}
}
