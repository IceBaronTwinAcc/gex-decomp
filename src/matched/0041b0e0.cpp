struct LevelData {
    int field_0;
    int field_4;
    int field_8;
};

struct CurrentLevel {
    int field_0;
    LevelData* levelData;
};

extern "C" CurrentLevel* FUN_004A2990;
extern "C" unsigned short* __cdecl tiles_get_alternate_tile_slot(LevelData*, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00419FE0(CurrentLevel*, unsigned int, unsigned int);

extern "C" void __cdecl SetTileToAlternate_0041b0e0(unsigned int tileX, unsigned int tileY) {
    if ((int)tileX < 0) return;
    if ((int)tileY < 0) return;
    LevelData* currentLevelData = FUN_004A2990->levelData;
    if ((int)tileX >= currentLevelData->field_4) return;
    int levelHeight = currentLevelData->field_8;
    if ((int)tileY >= levelHeight) return;
    unsigned short* alternateTileSlot = tiles_get_alternate_tile_slot(currentLevelData, tileX, tileY);
    if (alternateTileSlot == 0) return;
    int blockData = FUN_00419FE0(FUN_004A2990, tileX, tileY);
    if (blockData == 0) return;
    *alternateTileSlot = *(unsigned short*)(blockData + 10);
}