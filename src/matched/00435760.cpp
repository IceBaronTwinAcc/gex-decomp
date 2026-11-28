typedef struct Flags2 { unsigned int low:8; unsigned int hit:1; unsigned int wasHit:1; unsigned int high:22; } Flags2;
typedef struct GXObject {
    unsigned char _pad0[0xc];
    void *gob_objectLoadData;
    unsigned char _pad10[0x50 - 0x10];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x14];
    unsigned int gob_flags;
    int gob_state;
    unsigned char _pad74[4];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x8c - 0x80];
    int gob_yVel;
    unsigned char _pad90[0x98 - 0x90];
    int gob_work0;
    int gob_work1;
    int gob_work2;
    unsigned char _padA4[0xac - 0xa4];
    int gob_work5;
    int gob_work6;
    unsigned int gob_work7;
    unsigned char _padB8[0xd4 - 0xb8];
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
extern void *GEX_pGlob_004a2ad4;
extern void *DAT_004A2990;
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern int DAT_0045b7cc;
extern int DAT_0045b7d0;
extern int DAT_0045b7d8_framecount_[];
extern int DAT_0045b7b0;
extern int DAT_0045b7b8;
extern int DAT_0045b798;
extern int DAT_0045b7a0;
extern int DAT_0045b7a4;
int __cdecl OBI_CheckRemoveObject_0040fce0(GXObject *gob);
void __cdecl voice_play_if_object_faces_nearby_player(GXObject *gob, int type);
void __cdecl GOB_PhysicsStepX_0040f260(GXObject *gob);
void __cdecl GOB_PhysicsStepY_0040f2a0(GXObject *gob);
int __cdecl GOB_LandedOnContours_0041a0a0(GXObject *gob, int offset);
void __cdecl GOB_LandedOnContoursWithOffset_0041a160(void *level, GXObject *gob);
void __cdecl GOB_Remove_00419a80(GXObject *gob);
void __cdecl ob2DoIt_00435760(GXObject *gob)
{
    int newVerticalVelocity;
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
        switch (gob->gob_state) {
        case 0:
            if (DAT_0045b7cc) {
                gob->gob_state = 1;
                gob->gob_currentFrameGroup = DAT_0045b7d8_framecount_[gob->gob_work0] + 0xb;
                gob->gob_currentFrameIndex = 0;
                gob->gob_work1 = 0;
                return;
            }
            if (DAT_0045b7d0) {
                gob->gob_xpos = gob->gob_work5 + CAMERA_XPos_004a2a38;
                gob->gob_ypos = gob->gob_work6 + CAMERA_YPos_004a2a1c;
            }
            voice_play_if_object_faces_nearby_player(gob, 0x45);
            gob->gob_objectLoadData = GEX_pGlob_004a2ad4;
            if ((gob->gob_work1 += DAT_0045b7b0) > 0x10000) {
                gob->gob_work1 -= 0x10000;
                gob->gob_work2++;
            }
            if (gob->gob_work7 & 2) {
                GOB_PhysicsStepX_0040f260(gob);
                GOB_PhysicsStepY_0040f2a0(gob);
                if (GOB_LandedOnContours_0041a0a0(gob, DAT_0045b798)) {
                    newVerticalVelocity = DAT_0045b7a0 - gob->gob_yVel;
                    gob->gob_yVel = newVerticalVelocity < DAT_0045b7a4 ? newVerticalVelocity : DAT_0045b7a4;
                    GOB_LandedOnContoursWithOffset_0041a160(DAT_004A2990, gob);
                    gob->gob_ypos -= DAT_0045b798;
                }
            }
            gob->gob_currentFrameGroup = 0;
            gob->gob_currentFrameIndex = gob->gob_work0;
            break;
        case 1:
            if ((gob->gob_work1 += DAT_0045b7b8) > 0x10000) {
                gob->gob_work1 -= 0x10000;
                if (gob->gob_currentFrameIndex == 4)
                    GOB_Remove_00419a80(gob);
                else
                    gob->gob_currentFrameIndex++;
            }
            break;
        }
    }
    if (gob->gob_platHitType == -1)
        gob->gob_platform = 0;
    gob->gob_platHitType = -1;
}
}