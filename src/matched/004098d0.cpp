extern "C" {
    extern void *GEX_pGlob_004a2ad4;
    extern int FUN_00462700;
    extern int *FUN_004626F8;
    extern int DAT_00462704_LoadObjectUnk2;
    extern long DAT_004A2924;
    extern const char D_00455CD8[];
    extern const char DAT_00455CC4[];
    void __cdecl TracePrintf_Debug_00405390(const char *, ...);
    void *__cdecl GOB_ResolveLoadObject_0040eb70(int, int);

    int GX_Resolve_004098d0(void)
    {
        if (GEX_pGlob_004a2ad4 == 0 && FUN_00462700 != 0)
        {
            if (FUN_004626F8 == 0)
                return 0;
            FUN_00462700 = 0;
            TracePrintf_Debug_00405390(D_00455CD8);
            GEX_pGlob_004a2ad4 = GOB_ResolveLoadObject_0040eb70(DAT_00462704_LoadObjectUnk2, *FUN_004626F8);
            TracePrintf_Debug_00405390(DAT_00455CC4, DAT_004A2924);
        }
        return 1;
    }
}