typedef struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;
    int gob_state;
    unsigned char _pad74[4];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x44];
    int gob_angle;
} GXObject;
typedef struct HitBox {
    unsigned char _pad0[0x20];
    int left;
    int isRight;
    int top;
    int bottom;
} HitBox;
extern "C" {
extern unsigned char FUN_004A0280, FUN_004A0281, DAT_004A0282;
extern GXObject *DAT_004A27FC;
extern GXObject *FUN_004A2864;
extern unsigned int DAT_00457210[];
extern int DAT_00458c78_ButtonUnk10;
void __cdecl player_follow_moving_platform(GXObject *);
void __cdecl InitPlayerPlatAirToSideCrawl_00414290(GXObject *);
void __cdecl player_try_attach_to_platform_contact(GXObject *platform, HitBox *box, int side) {
    int isRight;
    int over;
    int under;
    int x;
    if (!(DAT_00457210[DAT_004A27FC->gob_state] & 2) || DAT_00458c78_ButtonUnk10)
        return;
    switch (platform->gob_state) {
    case 0x3d:
    case 0x44:
    case 0x45:
    case 0x50:
    case 0x51:
    case 0x52:
        return;
    }
    if (side == 2) {
        if (!DAT_004A0282)
            return;
        FUN_004A2864 = platform;
        player_follow_moving_platform(DAT_004A27FC);
        DAT_004A27FC->gob_angle = DAT_004A27FC->gob_flags & 0x80000000 ? 0xc00000 : 0x400000;
        DAT_004A27FC->gob_ypos = box->bottom;
        x = DAT_004A27FC->gob_xpos;
        over = box->left - x + 0x180000;
        under = x - box->isRight + 0x180000;
        if (over > 0 && under > 0) {
        } else if (over > 0)
            DAT_004A27FC->gob_xpos = over + x + 0x10000;
        else if (under > 0)
            DAT_004A27FC->gob_xpos = x - under - 0x10000;
        InitPlayerPlatAirToSideCrawl_00414290(DAT_004A27FC);
    } else {
        isRight = side == 1;
        if ((isRight && FUN_004A0281) || (!isRight && FUN_004A0280)) {
            FUN_004A2864 = platform;
            player_follow_moving_platform(DAT_004A27FC);
            if (isRight) {
                DAT_004A27FC->gob_flags |= 0x80000000;
                DAT_004A27FC->gob_xpos = box->left;
            } else {
                DAT_004A27FC->gob_flags &= 0x7fffffff;
                DAT_004A27FC->gob_xpos = box->isRight;
            }
            InitPlayerPlatAirToSideCrawl_00414290(DAT_004A27FC);
        }
    }
}
}