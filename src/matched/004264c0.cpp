typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x98 - 0x80];
    int gob_work0;
    unsigned char _pad9c[0xc4 - 0x9c];
    int gob_angle;
} GXObject;
extern "C" {
extern unsigned char DAT_00400000;
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern unsigned char DAT_004A0282;
extern unsigned char DAT_004A0283;
extern int DAT_00463AA8;
extern int DAT_004A022C;
int __cdecl abs(int);
void __cdecl player_follow_best_face_crawl_support(GXObject *gex);
int __cdecl player_has_full_face_crawl_support_left(GXObject *gex);
int __cdecl player_has_full_face_crawl_support_right(GXObject *gex);
int __cdecl player_has_full_face_crawl_support_top(GXObject *gex);
int __cdecl player_has_full_face_crawl_support_bottom(GXObject *gex);
int __cdecl player_check_face_crawl_support(GXObject *gex);
void __cdecl InitPlayerFaceCrawlToAir_004144e0(GXObject *gex);
void __cdecl InitPlayerFaceStick_00426ca0(GXObject *gex);
void __cdecl PlayerFaceTurn_004264c0(GXObject *gex)
{
    int angleDifference;
    int step;
    player_follow_best_face_crawl_support(gex);
    if (!gex->gob_work0) {
        if (FUN_004A0281)
            DAT_00463AA8 = 0x400000;
        else if (FUN_004A0280)
            DAT_00463AA8 = 0xc00000;
        else if (DAT_004A0283)
            DAT_00463AA8 = 0x800000;
        else if (DAT_004A0282)
            DAT_00463AA8 = 0;
    }
    angleDifference = DAT_00463AA8 - gex->gob_angle;
    step = abs(angleDifference);
    if (step > 0x800000)
        angleDifference = -angleDifference;
    step = step < 0x100000 ? step : 0x100000;
    if (angleDifference > 0)
        gex->gob_angle += step;
    else
        gex->gob_angle -= step;
    gex->gob_angle &= 0xff0000;
    if (!player_has_full_face_crawl_support_left(gex))
        gex->gob_xpos += 0x40000;
    if (!player_has_full_face_crawl_support_right(gex))
        gex->gob_xpos -= 0x40000;
    if (!player_has_full_face_crawl_support_top(gex))
        gex->gob_ypos += 0x40000;
    if (!player_has_full_face_crawl_support_bottom(gex))
        gex->gob_ypos -= 0x40000;
    if (!(gex->gob_angle & 0x3f0000) && !player_check_face_crawl_support(gex))
        InitPlayerFaceCrawlToAir_004144e0(gex);
    if (gex->gob_angle == DAT_00463AA8)
        InitPlayerFaceStick_00426ca0(gex);
    DAT_004A022C = 1;
}
}