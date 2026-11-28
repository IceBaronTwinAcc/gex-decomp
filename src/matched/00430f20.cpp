typedef struct GXObject GXObject;
struct GXObject {
    char pad0[0xc];
    void *loadData;
    char pad10[0x40];
    int group;
    int index;
    char pad58[8];
    void *drawFunc;
    char pad64[8];
    unsigned int flags;
    int state;
    char pad74[4];
    int xpos;
    int ypos;
    int xVel;
    char pad84[4];
    int xAccl;
    int yVel;
    int maxyVel;
    int yAccl;
    int work0;
    char pad9c[0xc];
    int work4;
    int work5;
    char padb0[0x14];
    int angle;
    char padc8[0x18];
    unsigned int flags2;
};

extern "C" {
int __cdecl FUN_00449E10(void);
extern void *GEX_pGlob_004a2ad4;
int __cdecl GOB_GetHotSpot_00419c00(GXObject *, int, int, int *, int *);
GXObject *__cdecl GOB_AddObject_004195d0(int, int, int, void *);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(GXObject *, GXObject *);
void __cdecl GOB_RemoveMapObject_00419840(GXObject *);
void __cdecl DefDoIt_004339c0(GXObject *);
void __cdecl object_draw_particle_overlay_with_emission(GXObject *);

void __cdecl ob232DoIt_00430f20(GXObject *gob)
{
    int hotspotY;
    int hotspotX;
    int randomValue;
    int i;
    int hotspotIndex;
    GXObject *spawnedObject;
    if (gob->work0 == 0x200) {
        hotspotIndex = FUN_00449E10() % 4;
        gob->flags2 |= 0x40;
        gob->xVel += gob->xAccl;
        gob->yVel += gob->yAccl;
        gob->xpos += gob->xVel;
        gob->ypos += gob->yVel;
        gob->angle = (gob->work5 + gob->angle) & 0xff0000;
        if (GOB_GetHotSpot_00419c00(gob, 0, hotspotIndex, &hotspotX, &hotspotY)) {
            hotspotX += gob->xpos;
            hotspotY += gob->ypos;
            spawnedObject = GOB_AddObject_004195d0(0x5c, hotspotX, hotspotY, GEX_pGlob_004a2ad4);
            if (spawnedObject) {
                spawnedObject->flags |= 0x8000;
                spawnedObject->maxyVel = 0x7fff0000;
                spawnedObject->yVel = 0;
                spawnedObject->yAccl = 0xa000;
                spawnedObject->group = 0x1b;
                spawnedObject->work0 = 3;
                spawnedObject->state = 0x30;
                spawnedObject->flags2 |= 0x40;
                GOB_PutObjectInfrontOfObject_00419be0(spawnedObject, gob);
            }
        }
        if (gob->ypos > 0x2a00000 || gob->xpos > 0x5800000 || gob->xpos < 0xe00000)
            GOB_RemoveMapObject_00419840(gob);
    } else {
        gob->flags2 |= 0x40;
        DefDoIt_004339c0(gob);
        if (gob->work4) {
            gob->work4 = 0;
            for (i = 0; i < 6; i++) {
                if (GOB_GetHotSpot_00419c00(gob, 0, i, &hotspotX, &hotspotY)) {
                    hotspotX += gob->xpos;
                    hotspotY += gob->ypos;
                    spawnedObject = GOB_AddObject_004195d0(0xe8, hotspotX, hotspotY, gob->loadData);
                    if (spawnedObject) {
                        randomValue = FUN_00449E10();
                        spawnedObject->group = 3;
                        spawnedObject->index = i + 1;
                        spawnedObject->work0 = 0x200;
                        if (randomValue % 2)
                            spawnedObject->work5 = (randomValue % 16 + 8) << 16;
                        else
                            spawnedObject->work5 = (8 - randomValue % 16) << 16;
                        spawnedObject->yAccl = 0x10000;
                        spawnedObject->yVel = (randomValue % ((hotspotY - gob->ypos + 0x140000) >> 17) << 16) + (((hotspotY - gob->ypos + 0x140000) >> 17) << 16);
                        spawnedObject->xAccl = 0;
                        spawnedObject->xVel = (randomValue % ((hotspotX - gob->xpos) >> 18) << 16) + (((hotspotX - gob->xpos) >> 18) << 16);
                        spawnedObject->drawFunc = object_draw_particle_overlay_with_emission;
                        spawnedObject->flags2 |= 0x40;
                        GOB_PutObjectInfrontOfObject_00419be0(spawnedObject, gob);
                    }
                }
            }
        }
    }
}
}
