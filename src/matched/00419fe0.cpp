struct LevelDataStruct {
    int field_0x0;
    int field_0x4_CameraX;
    int field_0x8_CameraY;
};

struct GexTileStruct {
    void* handle_0x0_LevelData;
    LevelDataStruct* f_0x4_levelData;
    void* f_0x8_gOb_Tiles_gexTileStruct;
    int f_0xc_xTile;
    int field_0x10_yTile;
    void* field_0x14_TileData;
    void* field_0x18_TileInner;
    GexTileStruct* field_0x1c_ptr;
    int field_0x20_gTiles;
    int field_0x24_object_ptr_unk;
};

extern "C" {
    extern GexTileStruct* M1_CurrentLevel_004a2990;
    extern int __cdecl tiles_lookup_block_descriptor(void*, void*, int, int);

    int __cdecl GOB_GetBlockAddress_00419fe0(GexTileStruct* tile, int x, unsigned int y)
    {
        if (x >= 0 &&
            x < M1_CurrentLevel_004a2990->f_0x4_levelData->field_0x4_CameraX &&
            (int)y >= 0 &&
            M1_CurrentLevel_004a2990->f_0x4_levelData->field_0x8_CameraY > (int)y) {
            return tiles_lookup_block_descriptor(
                tile->f_0x4_levelData,
                tile->field_0x14_TileData,
                x, y);
        }
        return *(int*)tile->field_0x14_TileData;
    }
}

/* rescan1 */
