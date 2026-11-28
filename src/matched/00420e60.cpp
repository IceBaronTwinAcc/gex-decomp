extern "C" {
int __cdecl GOB_GetCurrentFrame_0041a480(void*);
int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(int, int, int);
int __cdecl GOB_LandedOnContoursWithOffset_0041a160(int, void*);
void __cdecl GOB_DisplayObject_00444590(void*);
void __cdecl GOB_RemoveObject_00419520(void*);
extern int DAT_004A2990_BlockAnims;
extern int DAT_004A2AC8;

void __cdecl bubble_update_animation_and_motion(void* bubble)
{
    int* bubbleFields = (int*)bubble;
    int shouldRemove = 0;
    if (++bubbleFields[0x9c / 4] >= 5) {
        int frame = bubbleFields[0x54 / 4] + 1;
        bubbleFields[0x9c / 4] = 0;
        bubbleFields[0x54 / 4] = frame;
        if (!GOB_GetCurrentFrame_0041a480(bubble))
            shouldRemove = 1;
    }

    int tile = M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims,
                                     bubbleFields[0x78 / 4], bubbleFields[0x7c / 4]);
    switch (tile) {
    case 0x54:
        bubbleFields[0x78 / 4] -= 0x20000;
        break;
    case 0x55:
        bubbleFields[0x78 / 4] += 0x20000;
        break;
    default:
        shouldRemove = 1;
        break;
    }

    if (!shouldRemove && GOB_LandedOnContoursWithOffset_0041a160(DAT_004A2990_BlockAnims, bubble)) {
        int oldX = bubbleFields[0x7c / 4];
        bubbleFields[0x7c / 4] = oldX + ((DAT_004A2AC8 << 29) >> 31 & 0xffff0000) - 0x80000;
        GOB_DisplayObject_00444590(bubble);
        bubbleFields[0x7c / 4] = oldX;
    } else {
        GOB_RemoveObject_00419520(bubble);
    }
}
}