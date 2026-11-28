typedef struct Flags2 {
    unsigned int low:8;
    unsigned int hit:1;
    unsigned int wasHit:1;
    unsigned int high:22;
} Flags2;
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
    unsigned char _pad90[0x94 - 0x90];
    int gob_yAccel;
    int gob_work0;
    int gob_work1;
    int gob_work2;
    int gob_work3;
    int gob_work4;
    int gob_work5;
    int gob_work6;
    unsigned int gob_work7;
    unsigned char _padB8[0xc8 - 0xb8];
    int gob_xScale;
    int gob_yScale;
    unsigned char _padD0[0xd4 - 0xd0];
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
typedef struct LevelEntry {
    unsigned short info;
    unsigned char rest[6];
} LevelEntry;
extern "C" {
extern LevelEntry DAT_004577B0[];
extern unsigned char BYTE_ARRAY_004a2540_8_[];
extern int DAT_004A2964;
extern int DAT_00455C3C;
extern int DAT_004A2A7C;
extern int DAT_00459048;
int __cdecl OBI_CheckRemoveObject_0040fce0(GXObject *gob);
int __cdecl GOB_LandedOnContours_0041a0a0(GXObject *gob, int offset);
void __cdecl RezInObject_004372f0(GXObject *gob);
void __cdecl ClearStartDoor_0041a600(void);
void __cdecl GOB_Remove_00419a80(GXObject *gob);
void __cdecl RemoteDoIt_0041ac70(GXObject *gob)
{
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
        if (gob->gob_work5 == 1) {
            gob->gob_yVel = -0x30000;
            gob->gob_yAccel = 0xa000;
            gob->gob_xScale = 0xa000;
            gob->gob_yScale = 0xa000;
            gob->gob_work5 = 2;
        } else if (gob->gob_work5 == 2) {
            gob->gob_yVel += gob->gob_yAccel;
            if (gob->gob_yVel > 0xf0000)
                gob->gob_yVel = 0xf0000;
            gob->gob_ypos += gob->gob_yVel;
            gob->gob_xScale = 0x30000 - gob->gob_yVel >> 4;
            if (gob->gob_xScale < 0)
                gob->gob_xScale = 0;
            gob->gob_yScale = gob->gob_xScale = 0x10000 - gob->gob_xScale;
            if (GOB_LandedOnContours_0041a0a0(gob, 0xc0000)) {
                gob->gob_yVel = 0;
                gob->gob_yAccel = 0;
                gob->gob_work5 = 0xff;
            }
        } else if (gob->gob_work5 == 3) {
            gob->gob_work5 = 4;
            RezInObject_004372f0(gob);
        }
        if (gob->gob_work5 && !--gob->gob_work6) {
            DAT_00455C3C = 5;
            BYTE_ARRAY_004a2540_8_[DAT_004A2964] |= 2;
            DAT_004A2964 = gob->gob_work3;
            DAT_004A2A7C = 1;
            DAT_004577B0[0x44].info |= 0x200;
            ClearStartDoor_0041a600();
            GOB_Remove_00419a80(gob);
        }
        if (--gob->gob_work4 < 0 && (!gob->gob_work5 || gob->gob_work6 < 0)) {
            gob->gob_work4 = DAT_00459048;
            gob->gob_currentFrameIndex++;
        }
    }
    if (gob->gob_platHitType == -1)
        gob->gob_platform = 0;
    gob->gob_platHitType = -1;
}
}