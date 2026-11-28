struct GXObject
{
    char _pad0[0x78];
    int gob_xpos;
    int gob_ypos;
    char _pad1[0x28];
    int gob_work4;
    char _pad2[0x0c];
    int gob_flashTime;
    unsigned int gob_pixc;
    char _pad3[0x08];
    int gob_xScale;
    int gob_yScale;
    char _pad4[0x130];
};
extern "C" void __cdecl FUN_0042E850(GXObject*);
extern "C" void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(GXObject*);
extern "C" void __cdecl object_229_draw_beam(GXObject*, unsigned int);
extern "C" int gObject229BeamEnabled;
extern "C" void __cdecl ob229Draw_004308d0(GXObject* gob)
{
    unsigned int savedPixelColor;
    int xpos;
    int ypos;
    int xscale;
    int yscale;
    int t;
    xpos = gob->gob_xpos;
    ypos = gob->gob_ypos;
    xscale = gob->gob_xScale;
    yscale = gob->gob_yScale;
    FUN_0042E850(gob);
    t = gob->gob_flashTime - 1;
    gob->gob_flashTime = t;
    if (t <= 0) {
        GOB_DisplayObjectScaleAndRotate_00441150(gob);
    } else if (t % 2) {
        GOB_DisplayObjectScaleAndRotate_00441150(gob);
    } else {
        savedPixelColor = gob->gob_pixc;
        gob->gob_pixc = 0x1d001d00;
        GOB_DisplayObjectScaleAndRotate_00441150(gob);
        gob->gob_pixc = savedPixelColor;
    }
    gob->gob_xpos = xpos;
    gob->gob_ypos = ypos;
    gob->gob_xScale = xscale;
    gob->gob_yScale = yscale;
    if (gObject229BeamEnabled != 0)
        object_229_draw_beam(gob, (unsigned int)gob->gob_work4);
}