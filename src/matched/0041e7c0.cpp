extern "C" void __cdecl CLD_RemoveObjectCollision_0041e7c0(void* object)
{
    unsigned int* objectFields = (unsigned int*)object;
    unsigned int* collisionNode = (unsigned int*)objectFields[0x60];
    if (collisionNode != 0) {
        collisionNode[2] = 0;
        objectFields[0x60] = 0;
    }
}