typedef int (__cdecl *EventHandler)(void**);
extern "C" EventHandler gEventHandlersByNumber_0045f00c[];
extern "C" int D_00464258;
extern "C" int __cdecl OBI_CheckRemoveObject_0040fce0(void**);
extern "C" void __cdecl GOB_ProcessXPositionChange_00439090(void**);
extern "C" void __cdecl GOB_ProcessYPositionChange_004390d0(void**);
extern "C" void* __cdecl SCRIPT_DoEvent_00433590(void**, void*, void*, int);
extern "C" void __cdecl GOB_ProcessEvents_00433900(void** object)
{
    if (object[0x57] == 0 && OBI_CheckRemoveObject_0040fce0(object) != 0) return;
    object[0x1b] = (void*)((unsigned)object[0x1b] & 0xe0ffffff);
    if ((unsigned)object[0x1b] & 0x4000) GOB_ProcessXPositionChange_00439090(object);
    if ((unsigned)object[0x1b] & 0x8000) GOB_ProcessYPositionChange_004390d0(object);
    if (object[4] != 0) {
        object[4] = SCRIPT_DoEvent_00433590(object, (void*)(object + 4), object[4], 0);
    }
    if (object[0xc] != 0) {
        object[0xc] = SCRIPT_DoEvent_00433590(object, (void*)(object + 0xc), object[0xc], -1);
    }
    int count;
    int* event;
    event = (int*)(object + 0x65);
    count = 12;
    do {
        int eventNumber = event[0];
        if (eventNumber != 0) {
            if (gEventHandlersByNumber_0045f00c[eventNumber](object) != 0) {
                SCRIPT_DoEvent_00433590(object, &D_00464258, (void*)event[1], eventNumber);
            }
        }
        event += 2;
        count--;
    } while (count != 0);
}