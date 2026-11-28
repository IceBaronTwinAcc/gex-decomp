// Adapted from pc_decomp_backup/src/functions/FUN_0043B090.cpp
// Historical source SHA256: becf46c979653b88c3bb791a13dade64739b951d14c140e6d227784007d6211a
extern "C" {
extern "C" { extern int gObject287ParticleActive[]; }
extern "C" { extern int gObject287SpawnThreshold; }

extern "C" void __cdecl object_287_init(int objectAddress)
{
    int i;
    for (i = 0; i < 0x40; i++) {
        gObject287ParticleActive[i] = 0;
    }
    *(int*)(objectAddress + 0x50) = 2;
    *(int*)(objectAddress + 0x54) = 0;
    gObject287SpawnThreshold = *(int*)(objectAddress + 0x98);
}
}
