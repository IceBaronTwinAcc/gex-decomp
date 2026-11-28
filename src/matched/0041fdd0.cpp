typedef struct GXObject { unsigned char pad[0x98]; int gob_work0; int gob_work1; int gob_work2; int gob_work3; } GXObject;
typedef struct ParaInfo { int file; int para; int index; } ParaInfo;
extern "C" {
extern ParaInfo DAT_00463a40[];
extern ParaInfo DAT_00463aa0[];
extern int D_00463A44[];
extern char D_0045A1AC[];
void __cdecl GOB_SetObjectDisplayPriority_00419b80(void **, unsigned int);
void __cdecl assertfail_00405350(const char *, ...);
int *__cdecl PAR_LoadParallaxs_00420210(int, int *);
void __cdecl object_4_init(GXObject *gob, int loaded) {
    int i; int freeSlotIndex; ParaInfo *parallaxInfo;
    if (!loaded) {
        GOB_SetObjectDisplayPriority_00419b80((void **)gob, gob->gob_work1);
        i = 0; parallaxInfo = DAT_00463a40;
        do {
            if (parallaxInfo->file && parallaxInfo->index == gob->gob_work0) { gob->gob_work2 = D_00463A44[i * 3]; break; }
            if (!parallaxInfo->file) freeSlotIndex = i;
            ++parallaxInfo; ++i;
        } while (parallaxInfo < DAT_00463aa0);
        if (i >= 8) {
            if (freeSlotIndex >= 8) { assertfail_00405350(D_0045A1AC); return; }
            gob->gob_work2 = (int)PAR_LoadParallaxs_00420210(gob->gob_work0, &gob->gob_work3);
            DAT_00463a40[freeSlotIndex].file = gob->gob_work3;
            D_00463A44[freeSlotIndex * 3] = gob->gob_work2;
            D_00463A44[freeSlotIndex * 3 + 1] = gob->gob_work0;
        }
    }
}
}