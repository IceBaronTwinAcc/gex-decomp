extern "C" {
extern "C" void* __cdecl FUN_0040B390(int, unsigned int);
extern "C" void* __cdecl FUN_0040EB70(int, unsigned int);

extern "C" void* __cdecl PAR_ResolveParallax_00420190(int blockBase, unsigned int parallaxOffset)
{
    unsigned char* parallax = (unsigned char*)FUN_0040B390(blockBase, parallaxOffset);
    unsigned int* layers = (unsigned int*)(parallax + 0x18);

    while (*layers != 0) {
        unsigned char* layer = (unsigned char*)FUN_0040B390(blockBase, *layers);
        *layers = (unsigned int)layer;

        unsigned int* objects = (unsigned int*)(layer + 0x30);
        while (*objects != 0) {
            unsigned int objectOffset = *objects++;
            unsigned char* object = (unsigned char*)FUN_0040B390(blockBase, objectOffset);
            unsigned int* objectOffsetField = (unsigned int*)(object + 4);
            objects[-1] = (unsigned int)object;
            *objectOffsetField = (unsigned int)FUN_0040EB70(blockBase, *objectOffsetField);
        }

        ++layers;
    }
    return parallax;
}
}
