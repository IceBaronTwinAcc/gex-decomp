extern "C" {
extern int gObject315FrameCounter;
extern void __cdecl FUN_00419840(void*);
}

extern "C" void __cdecl effect_advance_short_lived_particle(int* particle)
{
    if (gObject315FrameCounter % 2 == 0) {
        particle[0x15]++;
    }
    if (particle[0x15] == 5) {
        FUN_00419840(particle);
    }
    particle[0x1e] += particle[0x20];
    particle[0x1f] += particle[0x23];
}
