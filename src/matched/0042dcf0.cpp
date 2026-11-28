extern "C" {
// Declaration order is load-bearing: VC4 orders the compare's operands by
// internal symbol numbering (docs/knowledge/symbol-numbering.md).
extern void __cdecl FUN_0042CC70(int, void *);
extern void *DAT_004A27FC;
int __cdecl collision_kill_player_on_tile_touch(void *object)
{
    void *collisionObject = object;
    void *playerObject = DAT_004A27FC;
    if (collisionObject == playerObject)
        FUN_0042CC70(0, collisionObject);
    return 0;
}
}
