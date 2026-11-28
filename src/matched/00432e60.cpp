extern "C" int DAT_0045b268[];
extern "C" int DAT_004a2ad4;
extern "C" int UTL_ReallyRandom_00428c80(int);
extern "C" int *GOB_AddObject_004195d0(int, int, int, int);
extern "C" void GOB_PutObjectInfrontOfObject_00419be0(int *, int *);

extern "C" void effect_spawn_object_removal_particle_burst(int *sourceObject)
{
    int particleIndex = 0;
    int *particleData = DAT_0045b268;
    int ebp = 0x19;
    int iVar1;
    int *particle;

    do {
        iVar1 = UTL_ReallyRandom_00428c80(4);
        sourceObject[0x27] = iVar1 + 2;
        particle = GOB_AddObject_004195d0(0x5c, sourceObject[0x1e], sourceObject[0x1f], DAT_004a2ad4);
        if (particle != 0) {
            particle[0x1b] = particle[0x1b] | 0xc000;
            particle[0x21] = 0x7fff0000;
            particle[0x20] = particleData[0];
            particle[0x24] = 0x7fff0000;
            particle[0x23] = particleData[1];
            particle[0x25] = 0x6000;
            particle[0x14] = 0x21;
            particle[0x15] = particleIndex + 1;
            particle[0x2f] = sourceObject[0x2f];
            particle[0x2e] = ebp;
            particle[0x1c] = 0x40;
            GOB_PutObjectInfrontOfObject_00419be0(particle, sourceObject);
        }
        ebp = ebp - 2;
        particleData = particleData + 2;
        particleIndex = particleIndex + 1;
    } while (particleData < DAT_0045b268 + 30);
}
