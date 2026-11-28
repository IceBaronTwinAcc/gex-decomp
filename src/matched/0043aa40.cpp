typedef struct CLDEdges {
    int points[6];
    int left;
    int right;
    int top;
    int bottom;
} CLDEdges;
typedef struct GXObject GXObject;
struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;               /* 0x78 */
    int gob_ypos;               /* 0x7c */
    unsigned char _pad80[0x98 - 0x80];
    GXObject *gob_work0;        /* 0x98 */
    GXObject *gob_work1;        /* 0x9c */
};
extern "C" {
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
void *__cdecl memset(void *, int, unsigned int);
int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *gob, CLDEdges *edges);
void __cdecl GOB_DisplayCelToQuad_00443ae0(GXObject *gob, int cel, int x0, int y0, int x1, int y1, int x2, int y2, int x3, int y3);
void __cdecl ob371Draw_0043aa40(GXObject *gob)
{
    CLDEdges firstEdges;
    CLDEdges secondEdges;
    GXObject *objA;
    GXObject *objB;
    int dx;
    int dy;
    int firstY;
    int secondY;
    dx = gob->gob_xpos - CAMERA_XPos_004a2a38 - 0xa00000;
    dy = gob->gob_ypos - CAMERA_YPos_004a2a1c - 0x780000;
    objA = gob->gob_work0;
    objB = gob->gob_work1;
    if (objA)
        CLD_ComputeAngleEdges_0041cb80(objA, &firstEdges);
    else
        memset(&firstEdges, 0, sizeof firstEdges);
    if (objB)
        CLD_ComputeAngleEdges_0041cb80(objB, &secondEdges);
    else
        memset(&secondEdges, 0, sizeof secondEdges);
    if (dy > 0) {
        secondY = secondEdges.top - CAMERA_YPos_004a2a1c;
        firstY = firstEdges.top - CAMERA_YPos_004a2a1c;
    } else {
        secondY = secondEdges.bottom - CAMERA_YPos_004a2a1c;
        firstY = firstEdges.bottom - CAMERA_YPos_004a2a1c;
    }
    GOB_DisplayCelToQuad_00443ae0(gob, 0, firstEdges.left - CAMERA_XPos_004a2a38, firstY, firstEdges.right - CAMERA_XPos_004a2a38, firstY, secondEdges.right - CAMERA_XPos_004a2a38, secondY, secondEdges.left - CAMERA_XPos_004a2a38, secondY);
    if (dx > 0)
        GOB_DisplayCelToQuad_00443ae0(gob, 1, firstEdges.left - CAMERA_XPos_004a2a38, firstEdges.top - CAMERA_YPos_004a2a1c, secondEdges.left - CAMERA_XPos_004a2a38, secondEdges.top - CAMERA_YPos_004a2a1c, secondEdges.left - CAMERA_XPos_004a2a38, secondEdges.bottom - CAMERA_YPos_004a2a1c, firstEdges.left - CAMERA_XPos_004a2a38, firstEdges.bottom - CAMERA_YPos_004a2a1c);
    else
        GOB_DisplayCelToQuad_00443ae0(gob, 1, firstEdges.right - CAMERA_XPos_004a2a38, firstEdges.top - CAMERA_YPos_004a2a1c, secondEdges.right - CAMERA_XPos_004a2a38, secondEdges.top - CAMERA_YPos_004a2a1c, secondEdges.right - CAMERA_XPos_004a2a38, secondEdges.bottom - CAMERA_YPos_004a2a1c, firstEdges.right - CAMERA_XPos_004a2a38, firstEdges.bottom - CAMERA_YPos_004a2a1c);
}
}
