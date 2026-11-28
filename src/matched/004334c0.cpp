extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
}
typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad1[0x48];
    int gob_xScale;
    int gob_yScale;
} GXObject;
extern "C" {
extern void __cdecl __nop(void);
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern void __cdecl GOB_RezzifyObject_00444530(GXObject *);
extern void __cdecl object_apply_depth_scale_and_draw_offset(GXObject *);
extern void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(GXObject *);
void __cdecl ob369Draw_004334c0(GXObject *gob)
{
    int xpos = gob->gob_xpos;
    int ypos = gob->gob_ypos;
    int xScale = gob->gob_xScale;
    int yScale = gob->gob_yScale;
    GOB_RezzifyObject_00444530(gob);
    object_apply_depth_scale_and_draw_offset(gob);
    GOB_DisplayObjectScaleAndRotate_00441150(gob);
    gob->gob_xpos = xpos;
    gob->gob_ypos = ypos;
    gob->gob_xScale = xScale;
    gob->gob_yScale = yScale;
}
}