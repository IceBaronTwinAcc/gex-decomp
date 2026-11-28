struct CacheEntry {
    CacheEntry *next;
    CacheEntry *prev;
    short *owner;
    int *data;
    unsigned short value;
};

extern "C" {
extern CacheEntry D_0046A518, D_00464E28;
extern CacheEntry D_00464E58[], D_00465370[];
extern const char D_00460224[], D_004601F8[];
extern unsigned DAT_004a2adc_Tiles2;
extern unsigned DAT_004a2ae0_TilesBack1;
extern unsigned PTR_004a2ae4;
extern int PTR_004a2b1c;
void __cdecl assertfail_00405350(const char *, int);
void __cdecl __debugbreak(void);

unsigned short __cdecl FUN_0043ecf0_SelectTile_Clean1(void *tileSelectPtr) {
    char *tileData;
    CacheEntry *cacheHead;
    short *slotIndex;
    CacheEntry *cacheArray;
    CacheEntry *slot;
    int *command;
    int *commandPool;
    unsigned nextPool;

    tileData = (char *)tileSelectPtr - 4;
    if (*tileData != 0) {
        cacheHead = &D_0046A518;
        cacheArray = D_00464E58;
        slotIndex = (short *)(tileData + 2);
        if (*slotIndex < -1 || *slotIndex >= 0x40) {
            assertfail_00405350(D_00460224, *slotIndex);
            __debugbreak();
        }
    } else {
        cacheHead = &D_00464E28;
        cacheArray = D_00465370;
        slotIndex = (short *)(tileData + 2);
        if (*slotIndex < -1 || *slotIndex >= 0x180) {
            assertfail_00405350(D_004601F8, *slotIndex);
            __debugbreak();
        }
    }

    if (*slotIndex >= 0) {
        slot = cacheArray + *slotIndex;
        slot->prev->next = slot->next;
        slot->next->prev = slot->prev;
    } else {
        slot = cacheHead->prev;
        cacheHead->prev = slot->prev;
        slot->prev->next = cacheHead;
        if (slot->owner != 0)
            *slot->owner = -1;
        slot->owner = slotIndex;
        *slotIndex = (short)(((char *)slot - (char *)cacheArray) / 20);

        nextPool = PTR_004a2ae4 + 0x10;
        if (DAT_004a2adc_Tiles2 < nextPool) {
            PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 0x10;
            commandPool = (int *)DAT_004a2ae0_TilesBack1;
        } else {
            PTR_004a2ae4 = nextPool;
            commandPool = (int *)(nextPool - 0x10);
        }
        *(int *)PTR_004a2b1c = (int)commandPool;
        command = (int *)*(int *)PTR_004a2b1c;
        PTR_004a2b1c = (int)command;
        command[1] = (int)slot->data;
        ((short *)command)[4] = *tileData == 0 ? 0x10 : 0x100;
        *((short *)command + 5) = 1;
        command[3] = (int)(tileData + 4);
    }

    slot->next = cacheHead->next;
    slot->prev = cacheHead;
    slot->next->prev = slot;
    cacheHead->next = slot;
    return slot->value;
}
}