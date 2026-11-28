extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; }
extern "C" {
extern int __cdecl map_advance_to_available_tv(int, int);
int __cdecl map_get_tv_slot_number(int *mapObject, int tvId)
{
    int *obj = mapObject;
    int i = 0, slotNumber = 0;
    int availableTvId = map_advance_to_available_tv(0, obj[0x9c / 4] + 1);
    for (i = 0; i < obj[0xb4 / 4]; i++) {
        slotNumber++;
        if (availableTvId == tvId)
            return slotNumber;
        availableTvId = map_advance_to_available_tv(availableTvId, 1);
    }
    return 0;
}
}