extern "C" void* __cdecl FUN_004195D0(int, int, int, int);
extern "C" void __cdecl FUN_00419B80(void*, int);
extern "C" int DAT_004a2ad4;
extern "C" int DAT_0045b08c;
extern "C" int DAT_0045b090;

extern "C" void __cdecl effect_spawn_tail_whack_impact_at_position(int parentObject, int x, int y) {
    void** impactObject = (void**)FUN_004195D0(0x5c, x, y, DAT_004a2ad4);
    if (impactObject) {
        impactObject[0x14] = (void*)0x19;
        impactObject[0x1c] = (void*)((unsigned int)impactObject[0x1c] | 0x46);
        impactObject[0x2a] = (void*)DAT_0045b08c;
        impactObject[0x2c] = (void*)DAT_0045b08c;
        impactObject[0x2e] = (void*)DAT_0045b090;
        FUN_00419B80(impactObject, 8);
        if ((*(unsigned int*)(parentObject + 0xe0) & 0x40) != 0) {
            ((unsigned int*)impactObject)[0x38] |= 0x40;
        }
    }
}
