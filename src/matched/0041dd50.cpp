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
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
}
typedef struct HitBox {
    int left;
    int top;
    int right;
    int bottom;
} HitBox;
typedef struct CFrame {
    unsigned int flags;
    unsigned char _pad4[0x10 - 4];
    HitBox *boxes;              /* 0x10 */
} CFrame;
typedef struct CLDEdges {
    CFrame *frame;
    int quadrant;
    int x;
    int y;
    int flipX;
    int flipY;
    int left;
    int right;
    int top;
    int bottom;
} CLDEdges;
typedef struct HitRecord {
    int hasOverlap;
    int type;
    CLDEdges a;
    CLDEdges b;
} HitRecord;
typedef struct HitMessage {
    int hasOverlap;
    int type;
} HitMessage;
typedef struct GXObject GXObject;
struct GXObject {
    unsigned char _pad0[0x64];
    void (__cdecl *gob_hitCallback)(GXObject *, void *);    /* 0x64 */
    unsigned char _pad68[0xc4 - 0x68];
    int gob_angle;              /* 0xc4 */
    int gob_xScale;             /* 0xc8 */
    int gob_yScale;             /* 0xcc */
    unsigned char _padd0[0x170 - 0xd0];
    HitBox *gob_hitBox;         /* 0x170 */
    HitBox *gob_hitOtherBox;    /* 0x174 */
    GXObject *gob_hitObject;    /* 0x178 */
};

extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int decl_pad_7;
extern int DAT_00463690;
extern int DAT_0046368c;
int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *gob, CLDEdges *edges);
int __cdecl CLD_CheckCollisionAngle_0041dd50(GXObject *gob, GXObject *other);
int __cdecl CLD_CheckCollisionFunkyAngle_0041d310(GXObject *gob, GXObject *other);

int __cdecl CLD_CheckCollisionAngle_0041dd50(GXObject *gob, GXObject *other)
{
    HitBox *hitBoxA;
    HitBox *hitBoxB;
    int leftA;
    int rightA;
    int topA;
    int bottomA;
    int rightB;
    HitRecord collisionRecord;
    int topB;
    int t;
    int bottomB;
    int leftB;

    DAT_00463690++;
    if (!CLD_ComputeAngleEdges_0041cb80(gob, &collisionRecord.a))
        return 0;
    if (!CLD_ComputeAngleEdges_0041cb80(other, &collisionRecord.b))
        return 0;
    if (collisionRecord.a.right < collisionRecord.b.left || collisionRecord.a.bottom < collisionRecord.b.top || collisionRecord.b.right < collisionRecord.a.left || collisionRecord.a.top > collisionRecord.b.bottom)
        return 0;
    DAT_0046368c++;
    if (collisionRecord.a.frame->boxes) {
        hitBoxB = collisionRecord.b.frame->boxes;
        if (hitBoxB) {
            hitBoxA = collisionRecord.a.frame->boxes;
            while (hitBoxA->left != (int)0x80000000) {
                hitBoxB = collisionRecord.b.frame->boxes;
                if (collisionRecord.a.flipX) {
                    leftA = -hitBoxA->right;
                    rightA = -hitBoxA->left;
                } else {
                    leftA = hitBoxA->left;
                    rightA = hitBoxA->right;
                }
                if (collisionRecord.a.flipY) {
                    topA = -hitBoxA->bottom;
                    bottomA = -hitBoxA->top;
                } else {
                    topA = hitBoxA->top;
                    bottomA = hitBoxA->bottom;
                }
                if (collisionRecord.a.quadrant) {
                    if (collisionRecord.a.quadrant == 0x400000) {
                        int t = topA;
                        topA = leftA;
                        leftA = -bottomA;
                        bottomA = rightA;
                        rightA = -t;
                    } else if (collisionRecord.a.quadrant == 0x800000) {
                        t = topA;
                        topA = -bottomA;
                        bottomA = -t;
                        t = leftA;
                        leftA = -rightA;
                        rightA = -t;
                    } else if (collisionRecord.a.quadrant == 0xc00000) {
                        t = topA;
                        topA = -rightA;
                        rightA = bottomA;
                        bottomA = -leftA;
                        leftA = t;
                    }
                }
                for (; hitBoxB->left != (int)0x80000000; hitBoxB++) {
                    if (collisionRecord.b.flipX) {
                        leftB = -hitBoxB->right;
                        rightB = -hitBoxB->left;
                    } else {
                        leftB = hitBoxB->left;
                        rightB = hitBoxB->right;
                    }
                    if (collisionRecord.b.flipY) {
                        topB = -hitBoxB->bottom;
                        bottomB = -hitBoxB->top;
                    } else {
                        topB = hitBoxB->top;
                        bottomB = hitBoxB->bottom;
                    }
                    if (collisionRecord.b.quadrant) {
                        if (collisionRecord.b.quadrant == 0x400000) {
                            t = topB;
                            topB = leftB;
                            leftB = -bottomB;
                            bottomB = rightB;
                            rightB = -t;
                        } else if (collisionRecord.b.quadrant == 0x800000) {
                            t = topB;
                            topB = -bottomB;
                            bottomB = -t;
                            t = leftB;
                            leftB = -rightB;
                            rightB = -t;
                        } else if (collisionRecord.b.quadrant == 0xc00000) {
                            t = topB;
                            topB = -rightB;
                            rightB = bottomB;
                            bottomB = -leftB;
                            leftB = t;
                        }
                    }
                    if (collisionRecord.b.x + leftB <= collisionRecord.a.x + rightA && collisionRecord.b.y + topB <= collisionRecord.a.y + bottomA && collisionRecord.b.x + rightB >= collisionRecord.a.x + leftA && collisionRecord.a.y + topA <= collisionRecord.b.y + bottomB) {
                        gob->gob_hitObject = other;
                        gob->gob_hitBox = hitBoxA;
                        gob->gob_hitOtherBox = hitBoxB;
                        other->gob_hitObject = gob;
                        other->gob_hitBox = hitBoxB;
                        other->gob_hitOtherBox = hitBoxA;
                        if (gob->gob_hitCallback) {
                            collisionRecord.hasOverlap = 1;
                            collisionRecord.type = 0;
                            gob->gob_hitCallback(gob, &collisionRecord);
                        }
                        if (other->gob_hitCallback) {
                            HitRecord hit;
                            hit.a = collisionRecord.b;
                            hit.b = collisionRecord.a;
                            hit.hasOverlap = 1;
                            hit.type = 0;
                            other->gob_hitCallback(other, &hit);
                        }
                        return 1;
                    }
                }
                hitBoxA++;
            }
        }
    }
    gob->gob_hitObject = other;
    gob->gob_hitBox = 0;
    gob->gob_hitOtherBox = 0;
    other->gob_hitObject = gob;
    other->gob_hitBox = 0;
    other->gob_hitOtherBox = 0;
    if (gob->gob_hitCallback) {
        collisionRecord.hasOverlap = 0;
        collisionRecord.type = 0;
        gob->gob_hitCallback(gob, &collisionRecord);
    }
    if (other->gob_hitCallback) {
        HitRecord hit;
        hit.a = collisionRecord.b;
        hit.b = collisionRecord.a;
        hit.hasOverlap = 0;
        hit.type = 0;
        other->gob_hitCallback(other, &hit);
    }
    return 1;
}
}