extern "C" {
extern int gObject287SpawnThreshold;
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern int gObject287ParticleFrame[];
extern int gObject287ParticleVelocityY[];
extern int gObject287ParticleX[];
extern int gObject287ParticleVelocityX[];
extern int gObject287ParticleY[];
extern int gObject287ParticleActive[];
int __cdecl FUN_00449E10(void);
void __cdecl object_287_update(void)
{
    int randomValue = FUN_00449E10() % 100;
    int spawnCount;
    if (randomValue - gObject287SpawnThreshold > 0)
        spawnCount = 0;
    else
        spawnCount = (gObject287SpawnThreshold - randomValue >> 3) + 1;
    for (int i = 0; i < 64; i++) {
        if (gObject287ParticleActive[i]) {
            gObject287ParticleX[i] += gObject287ParticleVelocityX[i];
            gObject287ParticleY[i] += gObject287ParticleVelocityY[i];
            if (gObject287ParticleX[i] < CAMERA_XPos_004a2a38 - 0xa0000 || gObject287ParticleY[i] > CAMERA_YPos_004a2a1c + 0xfa0000)
                gObject287ParticleActive[i] = 0;
        } else if (spawnCount) {
            spawnCount--;
            int particleSpeed = FUN_00449E10() % 0x80000;
            int edgePosition = FUN_00449E10() % (320 + 240);
            gObject287ParticleActive[i] = 1;
            if (edgePosition >= 320)
                gObject287ParticleX[i] = CAMERA_XPos_004a2a38 + (320 << 16);
            else
                gObject287ParticleX[i] = (edgePosition << 16) + CAMERA_XPos_004a2a38;
            if (edgePosition >= 320)
                gObject287ParticleY[i] = (edgePosition - 320 << 16) + CAMERA_YPos_004a2a1c;
            else
                gObject287ParticleY[i] = CAMERA_YPos_004a2a1c;
            gObject287ParticleVelocityX[i] = -0x100000 - particleSpeed;
            gObject287ParticleVelocityY[i] = particleSpeed + 0x100000;
            gObject287ParticleFrame[i] = particleSpeed >> 17;
        }
    }
}
}