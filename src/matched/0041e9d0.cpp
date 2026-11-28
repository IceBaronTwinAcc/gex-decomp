extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
}

typedef struct Contour { int x; int y; int width; unsigned char heights[1]; } Contour;
typedef struct CFrame { unsigned int flags; unsigned char _pad4[0x1c]; Contour *contour; } CFrame;
typedef struct CLDEdges { CFrame *frame; int unk4; int x; int y; int flip; int unk14; int left; int right; int top; int bottom; } CLDEdges;
typedef struct HitRecord { int unk0; int type; CLDEdges a; CLDEdges b; } HitRecord;
typedef struct GXObject GXObject;
struct GXObject { unsigned char _pad0[0x6c]; unsigned int gob_flags; unsigned char _pad70[0x108]; GXObject *gob_hitObject; };
extern "C" int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *gob, CLDEdges *edges);
extern "C" int __cdecl CLD_CheckAboveContour_0041e9d0(GXObject *gob, HitRecord *hit)
{
    CLDEdges b; CLDEdges a; GXObject *other; int rightEdgeX; int contourHeight; int leftEdgeX; int heightLimit; int leftEdgeB; int rightEdgeB; int i4; int leftHeightIndex; Contour *contour; int i3; int contourStartX; int contourEndX; int rightHeightIndex;
    other = gob->gob_hitObject;
    if (hit->type == 1) { CLD_ComputeAngleEdges_0041cb80(gob, &a); CLD_ComputeAngleEdges_0041cb80(other, &b); }
    else { a = hit->a; b = hit->b; }
    if (b.frame->flags & 2) {
        contour = b.frame->contour;
        if (gob->gob_flags & 0x80000000) { leftEdgeX = a.right; rightEdgeX = a.left; } else { leftEdgeX = a.left; rightEdgeX = a.right; }
        if (b.flip) {
            leftEdgeB = b.right; rightEdgeB = b.left; contourStartX = b.x - (contour->width << 16) - contour->x; contourEndX = b.x - contour->x; i3 = contour->width; i4 = 0; leftHeightIndex = leftEdgeX - contourEndX >> 16; rightHeightIndex = rightEdgeX - contourEndX >> 16;
        } else {
            leftEdgeB = b.left; rightEdgeB = b.right; contourStartX = b.x + contour->x; contourEndX = (contour->width << 16) + contour->x + b.x; i4 = contour->width; leftHeightIndex = leftEdgeX - contourStartX >> 16; i3 = 0; rightHeightIndex = rightEdgeX - contourStartX >> 16;
        }
        heightLimit = a.bottom - contour->y - b.y;
        if (contourStartX < leftEdgeX && contourEndX > leftEdgeX) { contourHeight = contour->heights[leftHeightIndex] << 16; if (contourHeight > heightLimit) return 1; }
        if (contourStartX < rightEdgeX && contourEndX > rightEdgeX && contour->heights[rightHeightIndex] << 16 > heightLimit) return 1;
        if (leftEdgeB <= leftEdgeX && contourStartX > leftEdgeX || leftEdgeB <= rightEdgeX && contourStartX > rightEdgeX) { if (contour->heights[i3] << 16 > heightLimit) return 1; }
        else if (contourEndX <= leftEdgeX && rightEdgeB > leftEdgeX || contourEndX <= leftEdgeX && rightEdgeB > leftEdgeX) { if (contour->heights[i4] << 16 > heightLimit) return 1; }
    }
    return 0;
}