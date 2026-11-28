struct M1Tile { int field0; int tileIndex; int frameIndex; };
struct M1TileSet { M1Tile* tiles; int tileIndex; int frameIndex; int elapsedTime; int animationSpeed; };
extern "C" M1TileSet* DAT_00463740[];
extern "C" M1Tile DAT_004A02F0[];
extern "C" int D_00463840;
extern "C" void __cdecl M1_ProcessTileAnims_0041f7a0(void)
{
    M1TileSet* tileAnimation;
    M1TileSet** tileAnimationSet = DAT_00463740;
    do {
        tileAnimation = *tileAnimationSet;
        if (tileAnimation != 0) {
            while (tileAnimation->tiles != 0) {
                tileAnimation->elapsedTime = tileAnimation->animationSpeed + tileAnimation->elapsedTime;
                if (tileAnimation->elapsedTime > 0x10000) {
                    tileAnimation->elapsedTime -= 0x10000;
                    int frame = ++tileAnimation->frameIndex;
                    if (tileAnimation->tiles[frame].field0 == 0)
                        tileAnimation->frameIndex = 0;
                    DAT_004A02F0[tileAnimation->tileIndex] = tileAnimation->tiles[tileAnimation->frameIndex];
                }
                ++tileAnimation;
            }
        }
        ++tileAnimationSet;
    } while (tileAnimationSet < (M1TileSet**)&D_00463840);
}
// Rejudge after verified project metadata repairs.
