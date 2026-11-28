struct SampledObject {
    unsigned char prefix[0x50];
    int frameGroup, frameIndex;
    unsigned char gap58[0x20];
    int x, y;
    unsigned char gap80[0x178];
    int previousX, previousY;
};
extern "C" {
extern int D_004649B8[];
extern int D_00464BB4[];
extern int D_00464AB4[];
extern int D_004648B4[];
extern int D_004647B4[];
}
extern "C" void __cdecl GOB_DisplayObject_00444590(SampledObject *);
extern "C" void __cdecl object_draw_position_samples(SampledObject *gob)
{
    s32 sampleByteOffset = 0;
    for (;;) {
        gob->x = *(int *)((unsigned char *)D_004649B8 + sampleByteOffset);
        gob->y = *(int *)((unsigned char *)D_00464BB4 + sampleByteOffset + 4);
        // Present each sample through the normal draw path with its own apparent motion.
        gob->previousX = gob->x - *(int *)((unsigned char *)D_00464AB4 + sampleByteOffset + 4);
        gob->previousY = gob->y - *(int *)((unsigned char *)D_004648B4 + sampleByteOffset + 4);
        gob->frameGroup = 0;
        gob->frameIndex = *(int *)((unsigned char *)D_004647B4 + sampleByteOffset + 4);
        GOB_DisplayObject_00444590(gob);
        sampleByteOffset += 4;
        if (sampleByteOffset >= 0x100)
            break;
    }
    gob->frameGroup = 2;
    gob->frameIndex = 0;
}
