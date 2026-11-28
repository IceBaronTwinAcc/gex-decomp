extern "C" {
extern volatile int DAT_004a2954_DrawTiles;
extern volatile int DAT_00455C40;
extern int DAT_004A2924;
extern void* PTR_M1_00455b80;
extern void __cdecl TracePrintf_Debug_00405390(const char*, ...);
extern void __cdecl PAR_ClearParallaxs_004202d0();
extern void __cdecl OBT_FreeObjectTextureMaps_00441110();
extern void __cdecl GFX_FreeImageCache_00440830();
extern void __cdecl FreeSFX_00401b40(int);
extern void __cdecl M1_UnloadLevel_0041f6f0(void*);
extern void __cdecl M1_CloseLevelDirs_0040a940();
extern const char FUN_00455E9C[];
extern const char DAT_00455CC4[];
extern const char FUN_00455E90[];
extern const char FUN_00455E70[];
void __cdecl M1_FreeLevel_0040aa60(void)
{
    if (DAT_004a2954_DrawTiles != 0 && (s32)DAT_00455C40 >= 0) {
        TracePrintf_Debug_00405390(FUN_00455E9C);
        PAR_ClearParallaxs_004202d0();
        TracePrintf_Debug_00405390(DAT_00455CC4, DAT_004A2924);
        OBT_FreeObjectTextureMaps_00441110();
        GFX_FreeImageCache_00440830();
        FreeSFX_00401b40(2);
        TracePrintf_Debug_00405390(FUN_00455E90);
        M1_UnloadLevel_0041f6f0(PTR_M1_00455b80);
        TracePrintf_Debug_00405390(DAT_00455CC4, DAT_004A2924);
        TracePrintf_Debug_00405390(FUN_00455E70);
        DAT_00455C40 = -1;
        M1_CloseLevelDirs_0040a940();
    }
}
}