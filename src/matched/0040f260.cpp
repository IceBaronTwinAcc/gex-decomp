extern "C" void __cdecl GOB_PhysicsStepX_0040f260(int* physicsState)
{
    physicsState[0x20] = physicsState[0x22] + physicsState[0x20];
    if (physicsState[0x20] > physicsState[0x21])
        physicsState[0x20] = physicsState[0x21];
    else if (physicsState[0x20] < -physicsState[0x21])
        physicsState[0x20] = -physicsState[0x21];
    physicsState[0x1e] += physicsState[0x20];
}
