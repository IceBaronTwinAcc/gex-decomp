extern "C" {
extern "C" int __cdecl FUN_00419C00(void**, int, int, int*, int*);
extern "C" unsigned int __cdecl FUN_0041B140(int, int);

extern "C" unsigned int __cdecl PlayerBreakSomething_00421900(void** playerObject)
{
    unsigned int result = 0;
    int hotSpotXOffset, hotSpotYOffset;
    if (FUN_00419C00(playerObject, 0, 0, &hotSpotXOffset, &hotSpotYOffset) != 0) {
        result = FUN_0041B140((int)playerObject[0x1e] + hotSpotXOffset, (int)playerObject[0x1f] + hotSpotYOffset);
    }
    if (FUN_00419C00(playerObject, 3, 0, &hotSpotXOffset, &hotSpotYOffset) != 0) {
        result |= FUN_0041B140((int)playerObject[0x1e] + hotSpotXOffset, (int)playerObject[0x1f] + hotSpotYOffset);
    }
    if (FUN_00419C00(playerObject, 3, 1, &hotSpotXOffset, &hotSpotYOffset) != 0) {
        result |= FUN_0041B140((int)playerObject[0x1e] + hotSpotXOffset, (int)playerObject[0x1f] + hotSpotYOffset);
    }
    return result;
}
}
