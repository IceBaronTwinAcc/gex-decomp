typedef struct Frame {
    char pad0[0x10];
    int *boxes;
} Frame;
typedef struct GXObject GXObject;
struct GXObject {
    char pad0[0x50];
    int group;
    int index;
    char pad58[0x14];
    unsigned int flags;
    int state;
    char pad74[4];
    int xpos;
    int ypos;
    char pad80[4];
    int f84;
    char pad88[4];
    int yVel;
    int maxyVel;
    char pad94[4];
    int work0;
    char pad9c[0x28];
    int angle;
    char padc8[0x18];
    unsigned int flags2;
    char pade4[0x8c];
    unsigned int *attack;
    unsigned int *defend;
    GXObject *other;
};

extern "C" {
extern void *GEX_pGlob_004a2ad4;
int __cdecl CLD_CheckAboveContour_0041e9d0(GXObject *, int *);
void __cdecl SND_PlaySound_0041a340(GXObject *, int);
void __cdecl AddVisualScoreFromTable_0041be80(GXObject *, int, int);
void __cdecl object_93_install_particle_overlay_for_tree(GXObject *, int);
Frame *__cdecl GOB_GetCurrentFrameWithDefault_0041a380(GXObject *);
int __cdecl UTL_ReallyRandom_00428c80(int);
unsigned int __cdecl UTL_ReallyRandom32_00428c60(void);
GXObject *__cdecl GOB_AddObject_004195d0(int, int, int, void *);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(GXObject *, GXObject *);
void __cdecl object_93_emit_directional_sparks(GXObject *, int);
void __cdecl GOB_RemoveObject_00419520(GXObject *);

void __cdecl ob93Clid_00432390(GXObject *g, int *hit)
{
    int *collisionBox;
    int boxTop;
    int boxLeft;
    int particleCount;
    unsigned int flipX;
    unsigned int flipY;
    unsigned int a;
    int sparkDirection;
    GXObject *hitObject;
    GXObject *particleObject;
    Frame *hitFrame;
    int w;
    int h;
    int t;
    if (!*hit || CLD_CheckAboveContour_0041e9d0(g, hit))
        return;
    a = *g->defend & 0xffff;
    if (a == 2 || a == 0) {
        sparkDirection = (((g->flags & 0x80000000 ? 4 : 0) + 2 << 5) + (g->angle >> 21 << 5)) & 0xe0;
        hitObject = g->other;
        hitObject->flags2 |= 0x8000;
        if (hitObject->flags & 0x400000) {
            if (!(hitObject->flags2 & 0x10000)) {
                SND_PlaySound_0041a340(g, 0x7f);
                AddVisualScoreFromTable_0041be80(hitObject, 0, 0);
                object_93_install_particle_overlay_for_tree(hitObject, sparkDirection);
            }
            if ((hitObject->flags & 0x400000) && !(hitObject->flags2 & 0x10000) && (hitFrame = GOB_GetCurrentFrameWithDefault_0041a380(hitObject)) != 0) {
                flipX = hitObject->flags & 0x80000000;
                flipY = hitObject->flags & 0x40000000;
                collisionBox = hitFrame->boxes;
                while (collisionBox && collisionBox[0] != 0x80000000) {
                    boxLeft = flipX ? -collisionBox[2] : collisionBox[0];
                    w = flipX ? -collisionBox[0] : collisionBox[2];
                    boxTop = flipY ? -collisionBox[3] : collisionBox[1];
                    h = flipY ? -collisionBox[1] : collisionBox[3];
                    w = (w - boxLeft + 1) >> 16;
                    h = (h - boxTop + 1) >> 16;
                    particleCount = (h + 8) * (w + 8) / 64;
                    particleCount = particleCount < 3 ? particleCount : 3;
                    for (; particleCount > 0; particleCount--) {
                        particleObject = GOB_AddObject_004195d0(0x5c, (UTL_ReallyRandom_00428c80(w) << 16) + hitObject->xpos + boxLeft,
                                                   ((UTL_ReallyRandom_00428c80(h) + 5) << 16) + hitObject->ypos + boxTop, GEX_pGlob_004a2ad4);
                        if (particleObject) {
                            particleObject->flags |= 0x8000;
                            particleObject->f84 = hitObject->f84;
                            particleObject->maxyVel = 0x7fffffff;
                            particleObject->yVel = -0x3000;
                            particleObject->group = 0x1c;
                            particleObject->index = UTL_ReallyRandom32_00428c60() & 7;
                            particleObject->work0 = 3;
                            particleObject->state = 0x30;
                            GOB_PutObjectInfrontOfObject_00419be0(particleObject, hitObject);
                        }
                    }
                    collisionBox += 4;
                }
            }
        }
    }
    object_93_emit_directional_sparks(g, 0);
    GOB_RemoveObject_00419520(g);
}
}
