extern "C" int GOB_GetHotSpot_00419c00(int* object, unsigned int hotspotGroup, unsigned int hotspotIndex, int* o1, int* o2);

extern "C" unsigned char* SCRIPT_MoveToHotSpot_00417fc0(unsigned char* scriptCursor, int* object)
{
    int dx;
    int dy;
    unsigned int hotspotGroup = *scriptCursor++;
    unsigned int hotspotIndex = *scriptCursor++;
    if (GOB_GetHotSpot_00419c00(object, hotspotGroup, hotspotIndex, &dx, &dy)) {
        object[0x1e] += dx;
        object[0x7e] = object[0x1e];
        object[0x1f] += dy;
        object[0x7f] = object[0x1f];
    }
    return scriptCursor;
}
