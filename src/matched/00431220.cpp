typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad1[0xc8 - 0x80];
    int gob_xScale;
    int gob_yScale;
    unsigned char _pad2[0xe0 - 0xd0];
    int gob_flags2;
} GXObject;
extern "C" {
void __cdecl FUN_0042E850(GXObject *gob);
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(GXObject *gob);
void __cdecl ob232Draw_00431220(GXObject *gob)
{
    int xpos = gob->gob_xpos;
    int ypos = gob->gob_ypos;
    int xScale = gob->gob_xScale;
    int yScale = gob->gob_yScale;
    FUN_0042E850(gob);
    GOB_DisplayObjectScaleAndRotate_00441150(gob);
    gob->gob_xpos = xpos;
    gob->gob_ypos = ypos;
    gob->gob_xScale = xScale;
    gob->gob_yScale = yScale;
}
}
