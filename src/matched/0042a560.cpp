extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; }
extern "C" int __cdecl map_advance_to_available_tv(int, int);
extern "C" int __cdecl map_get_tv_slot_x_position(int gob, int tvId) {
    int slotX = (4 - *(int*)(gob + 0xa0)) * 0x280000;
    int availableTvId = map_advance_to_available_tv(0, *(int*)(gob + 0x9c) + 1);
    int i = 0;
    if (*(int*)(gob + 0xb4) > 0) {
        do {
            slotX += 0x280000;
            if (availableTvId == tvId) return slotX;
            availableTvId = map_advance_to_available_tv(availableTvId, 1);
            i++;
        } while (i < *(int*)(gob + 0xb4));
    }
    return 0;
}