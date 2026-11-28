struct GXObject {
    char pad0[0xbc];
    unsigned int gob_pixc;
    void *gob_plut;
};

extern "C" void GOB_DisplayObjectScaleAndRotate_00441150(struct GXObject *);
extern unsigned char D_0045B2E4[];

extern "C" void __cdecl object_draw_with_palette_overlay(struct GXObject *object) {
    GOB_DisplayObjectScaleAndRotate_00441150(object);
    unsigned int originalPixelControl = object->gob_pixc;
    object->gob_pixc = 0x1f801f80;
    void *originalPalette = object->gob_plut;
    object->gob_plut = D_0045B2E4;
    GOB_DisplayObjectScaleAndRotate_00441150(object);
    object->gob_pixc = originalPixelControl;
    object->gob_plut = originalPalette;
}