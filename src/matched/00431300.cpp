typedef struct GXObject GXObject;
extern "C" {
extern int DAT_0045b114_zoomstate;
extern GXObject *DAT_0045b09c;
extern GXObject *PTR_00463d80;
extern GXObject *PTR_00463d7c;
extern GXObject *gPlayerObject_004a27fc;
void __cdecl camera_fit_three_targets_with_depth_scale(GXObject *first, GXObject *second, GXObject *third);
void __cdecl object_233_update(void)
{
    switch (DAT_0045b114_zoomstate) {
    case 0x65:
        camera_fit_three_targets_with_depth_scale(gPlayerObject_004a27fc, 0, 0);
        return;
    case 0x66:
        camera_fit_three_targets_with_depth_scale(PTR_00463d80, 0, 0);
        return;
    case 0x67:
        if (DAT_0045b09c) {
            camera_fit_three_targets_with_depth_scale(DAT_0045b09c, 0, 0);
            return;
        }
        break;
    case 0x68:
        camera_fit_three_targets_with_depth_scale(gPlayerObject_004a27fc, PTR_00463d80, PTR_00463d7c);
        return;
    case 0x69:
        camera_fit_three_targets_with_depth_scale(gPlayerObject_004a27fc, 0, 0);
        return;
    case 0x6a:
        camera_fit_three_targets_with_depth_scale(gPlayerObject_004a27fc, 0, 0);
        break;
    default:
        camera_fit_three_targets_with_depth_scale(gPlayerObject_004a27fc, PTR_00463d80, PTR_00463d7c);
        return;
    }
}
}
