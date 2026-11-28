typedef struct Flags2 {
    unsigned int low:8;
    unsigned int hit:1;
    unsigned int wasHit:1;
    unsigned int high:22;
} Flags2;
typedef struct GXObject {
    unsigned char _pad0[0x50];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x14];
    unsigned int gob_flags;
    unsigned char _pad70[8];
    int gob_xpos;
    int gob_ypos;
    int gob_work0;
    unsigned char _pad80[0x18];
    int gob_work1;
    struct GXObject *gob_work2;
    unsigned char _padA4[0xb0 - 0xa4];
    int gob_speed;
    unsigned char _padB4[0xc4 - 0xb4];
    int gob_angle;
    unsigned char _padC8[0xd4 - 0xc8];
    int gob_xold;
    int gob_yold;
    int gob_oldContourDist;
    Flags2 gob_flags2;
    int gob_leftEdge;
    int gob_rightEdge;
    int gob_topEdge;
    int gob_bottomEdge;
    int gob_oldGroup;
    int gob_oldIndex;
    unsigned int gob_oldFlags;
    unsigned char _pad100[0x10];
    struct GXObject *gob_platform;
    int gob_platHitType;
} GXObject;
extern "C" {
extern GXObject *PTR_00464518;
extern int DAT_0045C994;
extern GXObject *PTR_00464510;
extern int DAT_0045C9A0;
extern int DAT_0045C99C;
extern int DAT_00458C7C;
extern int DAT_0045C990;
int __cdecl OBI_CheckRemoveObject_0040fce0(GXObject *gob);
int __cdecl GOB_GetHotSpot_00419c00(GXObject *gob, int group, int index, int *x, int *y);
int __cdecl turtle_boss_get_attack_curve_offset(int d);
void __cdecl FUN_004374A0(int *dx, int *dy);
int __cdecl turtle_boss_lookup_heading_with_quarter_turn(int dx, int dy);
int __cdecl math_rotate_angle_back_half_turn(int angle);
void __cdecl turtle_boss_extend_head_along_attack_curve(GXObject *gob)
{
    int hx;
    int hy;
    int dx;
    int dy;
    int a;
    int b;
    gob->gob_xold = gob->gob_xpos;
    gob->gob_yold = gob->gob_ypos;
    gob->gob_oldFlags = gob->gob_flags;
    gob->gob_oldGroup = gob->gob_currentFrameGroup;
    gob->gob_oldIndex = gob->gob_currentFrameIndex;
    gob->gob_leftEdge = 0;
    gob->gob_rightEdge = 0;
    gob->gob_topEdge = 0;
    gob->gob_bottomEdge = 0;
    gob->gob_flags2.wasHit = gob->gob_flags2.hit;
    gob->gob_flags2.hit = 0;
    if (!OBI_CheckRemoveObject_0040fce0(gob)) {
        gob->gob_flags2 = PTR_00464510->gob_flags2;
        if (DAT_00458C7C) {
            DAT_0045C990 = 2;
            DAT_00458C7C = 0;
        }
        if (GOB_GetHotSpot_00419c00(PTR_00464510, 0, 0, &hx, &hy)) {
            a = DAT_0045C99C * DAT_0045C994 / 8;
            b = DAT_0045C9A0 * DAT_0045C994 / 8;
            hx += PTR_00464510->gob_xpos;
            hy += PTR_00464510->gob_ypos;
            if (DAT_0045C9A0 != 0x640000) {
                gob->gob_xpos = a + hx;
                if (PTR_00464510->gob_flags & 0x80000000)
                    gob->gob_ypos = (turtle_boss_get_attack_curve_offset(-a >> 16) << 16) + hy;
                else
                    gob->gob_ypos = (turtle_boss_get_attack_curve_offset(a >> 16) << 16) + hy;
            } else {
                gob->gob_ypos = hy + b;
                if (PTR_00464510->gob_flags & 0x80000000)
                    gob->gob_xpos = hx - (turtle_boss_get_attack_curve_offset(b >> 16) << 16);
                else
                    gob->gob_xpos = (turtle_boss_get_attack_curve_offset(b >> 16) << 16) + hx;
            }
            if (gob->gob_xold != gob->gob_xpos) {
                dx = gob->gob_xpos - gob->gob_xold;
                dy = gob->gob_ypos - gob->gob_yold;
                FUN_004374A0(&dx, &dy);
                if (PTR_00464510->gob_flags & 0x80000000) {
                    if (DAT_0045C990 == 1)
                        gob->gob_angle = math_rotate_angle_back_half_turn(turtle_boss_lookup_heading_with_quarter_turn(dx, dy));
                    else
                        gob->gob_angle = turtle_boss_lookup_heading_with_quarter_turn(dx, dy);
                } else {
                    if (DAT_0045C990 == 1)
                        gob->gob_angle = turtle_boss_lookup_heading_with_quarter_turn(dx, dy);
                    else
                        gob->gob_angle = math_rotate_angle_back_half_turn(turtle_boss_lookup_heading_with_quarter_turn(dx, dy));
                }
            }
        }
        if (gob->gob_platHitType == -1)
            gob->gob_platform = 0;
        gob->gob_platHitType = -1;
    }
}
}