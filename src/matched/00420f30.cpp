extern "C" {
extern int _DAT_004A23F0;
extern int _DAT_004A2AC8;
unsigned int __cdecl UTL_ReallyRandom32_00428c60(void);
void** __cdecl GOB_AddObject_004195d0(int, int, int, int);
void __cdecl VFX_Play_0041fa80(int);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(void**, void**);
void __cdecl bubble_update_animation_and_motion(void);
void __cdecl player_try_spawn_bubble(void** player)
{
    unsigned int randomValue;
    void** bubble;
    if (_DAT_004A23F0 != 0) {
        randomValue = UTL_ReallyRandom32_00428c60();
        if ((randomValue & 3) == 0) {
            bubble = GOB_AddObject_004195d0(0x5c, (int)player[0x1e], (int)player[0x1f] + 0x40000, _DAT_004A23F0);
            if (bubble != (void**)0) {
                bubble[0x18] = (void*)&bubble_update_animation_and_motion;
                if ((_DAT_004A2AC8 & 0xf) == 0) {
                    VFX_Play_0041fa80(0x19);
                }
                GOB_PutObjectInfrontOfObject_00419be0(bubble, player);
            }
        }
    }
}
}