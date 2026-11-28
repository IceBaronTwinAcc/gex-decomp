typedef struct HitBox { int left; int top; int right; int bottom; } HitBox;
typedef struct CFrame { unsigned int flags; unsigned char _pad4[0x10 - 4]; HitBox *boxes; } CFrame;
typedef struct CLDEdges { CFrame *frame; int unk4; int x; int y; int flipX; int flipY; int left; int right; int top; int bottom; } CLDEdges;
typedef struct HitRecord { int hasOverlap; int type; CLDEdges a; CLDEdges b; } HitRecord;
typedef struct GXObject GXObject;
struct GXObject { unsigned char _pad0[0x64]; void (__cdecl *gob_hitCallback)(GXObject *, void *); unsigned char _pad68[0xc4 - 0x68]; int gob_angle; int gob_xScale; int gob_yScale; unsigned char _padd0[0x170 - 0xd0]; HitBox *gob_hitBox; HitBox *gob_hitOtherBox; GXObject *gob_hitObject; };
extern "C" {
extern int DAT_00463734; extern int DAT_0046368C;
int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *gob, CLDEdges *edges);
int __cdecl CLD_CheckCollisionAngle_0041dd50(GXObject *gob, GXObject *other);
int __cdecl CLD_CheckCollisionFunkyAngle_0041d310(GXObject *gob, GXObject *other);
int __cdecl CLD_CheckCollisionNormal_0041e190(GXObject *gob, GXObject *other) {
    HitRecord collisionRecord; HitBox *hitBoxA; HitBox *hitBoxB; int leftA; int rightA; int topA; int bottomA; int leftB; int rightB; int topB; int bottomB;
    if ((gob->gob_angle & 0x3f0000) || (other->gob_angle & 0x3f0000) || gob->gob_xScale != 0x10000 || gob->gob_yScale != 0x10000 || other->gob_xScale != 0x10000 || other->gob_yScale != 0x10000) return CLD_CheckCollisionFunkyAngle_0041d310(gob, other);
    if (((gob->gob_angle + 0x200000) & 0xc00000) || ((other->gob_angle + 0x200000) & 0xc00000)) return CLD_CheckCollisionAngle_0041dd50(gob, other);
    DAT_00463734++;
    if (!CLD_ComputeAngleEdges_0041cb80(gob, &collisionRecord.a)) return 0;
    if (!CLD_ComputeAngleEdges_0041cb80(other, &collisionRecord.b)) return 0;
    if (collisionRecord.a.right < collisionRecord.b.left || collisionRecord.a.bottom < collisionRecord.b.top || collisionRecord.a.left > collisionRecord.b.right || collisionRecord.a.top > collisionRecord.b.bottom) return 0;
    DAT_0046368C++;
    hitBoxA = collisionRecord.a.frame->boxes;
    if (hitBoxA) { hitBoxB = collisionRecord.b.frame->boxes; if (hitBoxB) { while (hitBoxA->left != (int)0x80000000) { hitBoxB = collisionRecord.b.frame->boxes;
        if (collisionRecord.a.flipX) { leftA = -hitBoxA->right; rightA = -hitBoxA->left; } else { leftA = hitBoxA->left; rightA = hitBoxA->right; }
        if (collisionRecord.a.flipY) { topA = -hitBoxA->bottom; bottomA = -hitBoxA->top; } else { topA = hitBoxA->top; bottomA = hitBoxA->bottom; }
        for (; hitBoxB->left != (int)0x80000000; hitBoxB++) {
            if (collisionRecord.b.flipX) { leftB = -hitBoxB->right; rightB = -hitBoxB->left; } else { leftB = hitBoxB->left; rightB = hitBoxB->right; }
            if (collisionRecord.b.flipY) { topB = -hitBoxB->bottom; bottomB = -hitBoxB->top; } else { topB = hitBoxB->top; bottomB = hitBoxB->bottom; }
            if (collisionRecord.b.x + leftB <= collisionRecord.a.x + rightA && collisionRecord.a.y + bottomA >= collisionRecord.b.y + topB && collisionRecord.a.x + leftA <= collisionRecord.b.x + rightB && collisionRecord.a.y + topA <= collisionRecord.b.y + bottomB) {
                gob->gob_hitObject = other; gob->gob_hitBox = hitBoxA; gob->gob_hitOtherBox = hitBoxB; other->gob_hitObject = gob; other->gob_hitBox = hitBoxB; other->gob_hitOtherBox = hitBoxA;
                if (gob->gob_hitCallback) { collisionRecord.hasOverlap = 1; collisionRecord.type = 0; gob->gob_hitCallback(gob, &collisionRecord); }
                if (other->gob_hitCallback) { HitRecord hit; hit.hasOverlap = 1; hit.a = collisionRecord.b; hit.b = collisionRecord.a; hit.type = 0; other->gob_hitCallback(other, &hit); }
                return 1;
            }
        } hitBoxA++; } } }
    gob->gob_hitObject = other; gob->gob_hitBox = 0; gob->gob_hitOtherBox = 0; other->gob_hitObject = gob; other->gob_hitBox = 0; other->gob_hitOtherBox = 0;
    if (gob->gob_hitCallback) { collisionRecord.hasOverlap = 0; collisionRecord.type = 0; gob->gob_hitCallback(gob, &collisionRecord); }
    if (other->gob_hitCallback) { HitRecord hit; hit.a = collisionRecord.b; hit.b = collisionRecord.a; hit.hasOverlap = 0; hit.type = 0; other->gob_hitCallback(other, &hit); }
    return 1;
}
}